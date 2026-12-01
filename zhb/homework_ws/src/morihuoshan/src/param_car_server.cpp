#include <algorithm>
#include <atomic>
#include <cmath>
#include <memory>
#include <mutex>
#include <thread>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "lr_interfaces/action/move_to_point.hpp"

class ParamCarServer : public rclcpp::Node {
public:
    using MoveToPoint = lr_interfaces::action::MoveToPoint;
    using GoalHandle = rclcpp_action::ServerGoalHandle<MoveToPoint>;

    explicit ParamCarServer(std::string name) : Node(name) {
        this->declare_parameter("target_x", 10.0);
        this->declare_parameter("target_y", 10.0);
        this->declare_parameter("speed", 2.0);

        tx_ = this->get_parameter("target_x").as_double();
        ty_ = this->get_parameter("target_y").as_double();
        speed_ = this->get_parameter("speed").as_double();

        // 参数一变就进这个回调，不用自己轮询
        param_cb_ = this->add_on_set_parameters_callback(
            std::bind(&ParamCarServer::on_param_set, this, std::placeholders::_1));

        RCLCPP_INFO(this->get_logger(), "参数版小车已启动：目标 (%.2f, %.2f)，速度 %.2f 米/天",
                    tx_, ty_, speed_);

        server_ = rclcpp_action::create_server<MoveToPoint>(
            this, "move_to_point",
            std::bind(&ParamCarServer::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
            std::bind(&ParamCarServer::handle_cancel, this, std::placeholders::_1),
            std::bind(&ParamCarServer::handle_accepted, this, std::placeholders::_1));
    }

private:
    rcl_interfaces::msg::SetParametersResult on_param_set(
        const std::vector<rclcpp::Parameter> &params) {
        std::lock_guard<std::mutex> lock(mtx_);
        rcl_interfaces::msg::SetParametersResult result;
        result.successful = true;

        for (const auto &p : params) {
            if (p.get_name() == "speed") {
                if (p.as_double() <= 0.0) {
                    result.successful = false;
                    result.reason = "speed 必须大于 0";
                    RCLCPP_WARN(this->get_logger(), "拒绝把 speed 改成 %.2f", p.as_double());
                    return result;
                }
                speed_ = p.as_double();
                RCLCPP_INFO(this->get_logger(), "速度已改为 %.2f 米/天", speed_);
            } else if (p.get_name() == "target_x") {
                tx_ = p.as_double();
                RCLCPP_INFO(this->get_logger(), "目标 x 已改为 %.2f", tx_);
            } else if (p.get_name() == "target_y") {
                ty_ = p.as_double();
                RCLCPP_INFO(this->get_logger(), "目标 y 已改为 %.2f", ty_);
            }
        }
        return result;
    }

    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &uuid, std::shared_ptr<const MoveToPoint::Goal> goal) {
        (void)uuid;
        (void)goal;
        std::lock_guard<std::mutex> lock(mtx_);

        if (current_goal_ && current_goal_->is_active()) {
            auto old_result = std::make_shared<MoveToPoint::Result>();
            old_result->final_position.x = px_;
            old_result->final_position.y = py_;
            old_result->final_position.z = 0.0;
            old_result->total_time_sec = day_ * 86400.0;
            current_goal_->abort(old_result);
            RCLCPP_WARN(this->get_logger(), "新目标来了，旧目标在 (%.2f, %.2f) 被抢占", px_, py_);
        }

        generation_++;
        RCLCPP_INFO(this->get_logger(), "收到启动信号，开始按参数走");
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    rclcpp_action::CancelResponse handle_cancel(const std::shared_ptr<GoalHandle> goal_handle) {
        (void)goal_handle;
        RCLCPP_WARN(this->get_logger(), "收到取消请求");
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    void handle_accepted(const std::shared_ptr<GoalHandle> goal_handle) {
        std::thread{std::bind(&ParamCarServer::execute, this, std::placeholders::_1), goal_handle}.detach();
    }

    void execute(const std::shared_ptr<GoalHandle> goal_handle) {
        const int my_gen = generation_.load();
        {
            std::lock_guard<std::mutex> lock(mtx_);
            current_goal_ = goal_handle;
        }
        const double start_day = day_;

        auto result = std::make_shared<MoveToPoint::Result>();
        rclcpp::Rate rate(2);

        while (rclcpp::ok()) {
            if (goal_handle->is_canceling()) {
                {
                    std::lock_guard<std::mutex> lock(mtx_);
                    result->final_position.x = px_;
                    result->final_position.y = py_;
                    result->total_time_sec = (day_ - start_day) * 86400.0;
                }
                result->final_position.z = 0.0;
                goal_handle->canceled(result);
                RCLCPP_WARN(this->get_logger(), "任务已取消，停在 (%.2f, %.2f)",
                            result->final_position.x, result->final_position.y);
                return;
            }

            if (my_gen != generation_.load()) {
                RCLCPP_WARN(this->get_logger(), "被新目标抢占，本线程退出");
                return;
            }

            double tx, ty, speed, dx, dy, dist;
            {
                std::lock_guard<std::mutex> lock(mtx_);
                tx = tx_;
                ty = ty_;
                speed = speed_;
                dx = tx - px_;
                dy = ty - py_;
                dist = std::hypot(dx, dy);
            }
            if (dist < 0.01) {
                break;
            }

            double step = std::min(speed, dist);
            auto fb = std::make_shared<MoveToPoint::Feedback>();
            {
                std::lock_guard<std::mutex> lock(mtx_);
                px_ += dx / dist * step;
                py_ += dy / dist * step;
                day_ += 1.0;

                fb->current_position.x = px_;
                fb->current_position.y = py_;
                fb->current_position.z = 0.0;
                fb->current_velocity.x = dx / dist * speed;
                fb->current_velocity.y = dy / dist * speed;
                fb->current_velocity.z = 0.0;
                fb->distance_to_target = std::hypot(tx - px_, ty - py_);
            }
            goal_handle->publish_feedback(fb);

            RCLCPP_INFO(this->get_logger(), "第 %.0f 天：位置 (%.2f, %.2f)，速度 %.2f，还剩 %.2f 米",
                        day_, fb->current_position.x, fb->current_position.y, speed, fb->distance_to_target);
            rate.sleep();
        }

        {
            std::lock_guard<std::mutex> lock(mtx_);
            result->final_position.x = px_;
            result->final_position.y = py_;
            result->final_position.z = 0.0;
            result->total_time_sec = (day_ - start_day) * 86400.0;
        }
        goal_handle->succeed(result);
        RCLCPP_INFO(this->get_logger(), "到达目标 (%.2f, %.2f)，共 %.0f 天",
                    result->final_position.x, result->final_position.y, day_ - start_day);
    }

    rclcpp_action::Server<MoveToPoint>::SharedPtr server_;
    rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr param_cb_;
    std::shared_ptr<GoalHandle> current_goal_;
    std::mutex mtx_;
    std::atomic<int> generation_{0};

    double tx_ = 10.0;
    double ty_ = 10.0;
    double speed_ = 2.0;
    double px_ = 0.0;
    double py_ = 0.0;
    double day_ = 0.0;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<ParamCarServer>("param_car_server");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
