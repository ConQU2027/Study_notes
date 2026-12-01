#include <algorithm>
#include <atomic>
#include <cmath>
#include <memory>
#include <mutex>
#include <thread>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "lr_interfaces/action/move_to_point.hpp"

class ActionCarServer : public rclcpp::Node {
public:
    using MoveToPoint = lr_interfaces::action::MoveToPoint;
    using GoalHandle = rclcpp_action::ServerGoalHandle<MoveToPoint>;

    explicit ActionCarServer(std::string name) : Node(name) {
        RCLCPP_INFO(this->get_logger(), "小车已就位，起点 (0.00, 0.00)，速度 %.2f 米/天", speed_);

        server_ = rclcpp_action::create_server<MoveToPoint>(
            this, "move_to_point",
            std::bind(&ActionCarServer::handle_goal, this, std::placeholders::_1, std::placeholders::_2),
            std::bind(&ActionCarServer::handle_cancel, this, std::placeholders::_1),
            std::bind(&ActionCarServer::handle_accepted, this, std::placeholders::_1));
    }

private:
    rclcpp_action::GoalResponse handle_goal(
        const rclcpp_action::GoalUUID &uuid, std::shared_ptr<const MoveToPoint::Goal> goal) {
        (void)uuid;
        std::lock_guard<std::mutex> lock(mtx_);

        // 旧目标还活着就先掐掉，算是被抢占
        if (current_goal_ && current_goal_->is_active()) {
            auto old_result = std::make_shared<MoveToPoint::Result>();
            old_result->final_position.x = px_;
            old_result->final_position.y = py_;
            old_result->final_position.z = 0.0;
            old_result->total_time_sec = day_ * 86400.0;
            current_goal_->abort(old_result);
            RCLCPP_WARN(this->get_logger(), "收到新目标，旧目标在 (%.2f, %.2f) 被抢占（ABORTED）", px_, py_);
        }

        generation_++;
        RCLCPP_INFO(this->get_logger(), "接受新目标：(%.2f, %.2f)",
                    goal->target_position.x, goal->target_position.y);
        return rclcpp_action::GoalResponse::ACCEPT_AND_EXECUTE;
    }

    rclcpp_action::CancelResponse handle_cancel(const std::shared_ptr<GoalHandle> goal_handle) {
        (void)goal_handle;
        RCLCPP_WARN(this->get_logger(), "收到取消请求，小车准备停车");
        return rclcpp_action::CancelResponse::ACCEPT;
    }

    void handle_accepted(const std::shared_ptr<GoalHandle> goal_handle) {
        // 丢到子线程里跑，不然 execute 里的 sleep 会卡住回调
        std::thread{std::bind(&ActionCarServer::execute, this, std::placeholders::_1), goal_handle}.detach();
    }

    void execute(const std::shared_ptr<GoalHandle> goal_handle) {
        auto goal = goal_handle->get_goal();
        const double tx = goal->target_position.x;
        const double ty = goal->target_position.y;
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
                double stop_x, stop_y, used_days;
                {
                    std::lock_guard<std::mutex> lock(mtx_);
                    stop_x = px_;
                    stop_y = py_;
                    used_days = day_ - start_day;
                }
                result->final_position.x = stop_x;
                result->final_position.y = stop_y;
                result->final_position.z = 0.0;
                result->total_time_sec = used_days * 86400.0;
                goal_handle->canceled(result);
                double remain = std::hypot(tx - stop_x, ty - stop_y);
                RCLCPP_WARN(this->get_logger(), "任务已取消：停在 (%.2f, %.2f)，离目标还剩 %.2f 米",
                            stop_x, stop_y, remain);
                return;
            }

            if (my_gen != generation_.load()) {
                RCLCPP_WARN(this->get_logger(), "本目标已被新目标抢占，停止执行");
                return;
            }

            double dx, dy, dist, speed;
            {
                std::lock_guard<std::mutex> lock(mtx_);
                dx = tx - px_;
                dy = ty - py_;
                dist = std::hypot(dx, dy);
                speed = speed_;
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

            RCLCPP_INFO(this->get_logger(), "第 %.0f 天：位置 (%.2f, %.2f)，还剩 %.2f 米",
                        day_, px_, py_, fb->distance_to_target);
            rate.sleep();
        }

        result->final_position.x = px_;
        result->final_position.y = py_;
        result->final_position.z = 0.0;
        result->total_time_sec = (day_ - start_day) * 86400.0;
        goal_handle->succeed(result);
        RCLCPP_INFO(this->get_logger(), "任务完成：停在 (%.2f, %.2f)，共 %.0f 天（%.0f 秒）",
                    px_, py_, day_ - start_day, result->total_time_sec);
    }

    rclcpp_action::Server<MoveToPoint>::SharedPtr server_;
    std::shared_ptr<GoalHandle> current_goal_;
    std::mutex mtx_;
    std::atomic<int> generation_{0};

    double px_ = 0.0;
    double py_ = 0.0;
    double day_ = 0.0;
    double speed_ = 2.0;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<ActionCarServer>("action_car_server");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
