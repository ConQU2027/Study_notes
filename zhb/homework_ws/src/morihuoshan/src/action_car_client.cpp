#include <cstdlib>
#include <iostream>
#include <memory>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "lr_interfaces/action/move_to_point.hpp"

class ActionCarClient : public rclcpp::Node {
public:
    using MoveToPoint = lr_interfaces::action::MoveToPoint;
    using GoalHandle = rclcpp_action::ClientGoalHandle<MoveToPoint>;

    explicit ActionCarClient(std::string name) : Node(name) {
        RCLCPP_INFO(this->get_logger(), "控制中心已启动");
        client_ = rclcpp_action::create_client<MoveToPoint>(this, "move_to_point");
    }

    void send_goal(double x, double y) {
        if (!client_->wait_for_action_server(std::chrono::seconds(10))) {
            RCLCPP_ERROR(this->get_logger(), "等不到小车上线，退出");
            rclcpp::shutdown();
            return;
        }

        MoveToPoint::Goal goal;
        goal.target_position.x = x;
        goal.target_position.y = y;
        goal.target_position.z = 0.0;
        RCLCPP_INFO(this->get_logger(), "发送目标：(%.2f, %.2f)", x, y);

        auto options = rclcpp_action::Client<MoveToPoint>::SendGoalOptions();
        options.goal_response_callback =
            std::bind(&ActionCarClient::goal_response_cb, this, std::placeholders::_1);
        options.feedback_callback =
            std::bind(&ActionCarClient::feedback_cb, this, std::placeholders::_1, std::placeholders::_2);
        options.result_callback =
            std::bind(&ActionCarClient::result_cb, this, std::placeholders::_1);

        client_->async_send_goal(goal, options);
    }

private:
    void goal_response_cb(GoalHandle::SharedPtr goal_handle) {
        if (!goal_handle) {
            RCLCPP_ERROR(this->get_logger(), "目标被小车拒绝了");
        } else {
            RCLCPP_INFO(this->get_logger(), "目标已被接受，开始执行");
        }
    }

    void feedback_cb(GoalHandle::SharedPtr, const std::shared_ptr<const MoveToPoint::Feedback> fb) {
        RCLCPP_INFO(this->get_logger(), "反馈：位置 (%.2f, %.2f)，速度 (%.2f, %.2f)，还剩 %.2f 米",
                    fb->current_position.x, fb->current_position.y,
                    fb->current_velocity.x, fb->current_velocity.y,
                    fb->distance_to_target);
    }

    void result_cb(const GoalHandle::WrappedResult &result) {
        switch (result.code) {
            case rclcpp_action::ResultCode::SUCCEEDED:
                break;
            case rclcpp_action::ResultCode::ABORTED:
                RCLCPP_WARN(this->get_logger(), "结果：ABORTED（被抢占或异常终止）");
                break;
            case rclcpp_action::ResultCode::CANCELED:
                RCLCPP_WARN(this->get_logger(), "结果：CANCELED（任务被取消）");
                break;
            default:
                RCLCPP_WARN(this->get_logger(), "结果：未知状态");
                break;
        }
        RCLCPP_INFO(this->get_logger(), "最终位置 (%.2f, %.2f)，总耗时 %.0f 秒（约 %.2f 天）",
                    result.result->final_position.x, result.result->final_position.y,
                    result.result->total_time_sec, result.result->total_time_sec / 86400.0);
    }

    rclcpp_action::Client<MoveToPoint>::SharedPtr client_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<ActionCarClient>("action_car_client");

    double x = 10.0;
    double y = 10.0;
    int got[2] = {0, 0};
    int count = 0;
    for (int i = 1; i < argc && count < 2; i++) {
        std::string arg = argv[i];
        if (arg.rfind("--", 0) == 0) {
            continue;
        }
        got[count++] = std::atoi(arg.c_str());
    }
    if (count >= 1) {
        x = got[0];
    }
    if (count >= 2) {
        y = got[1];
    }

    node->send_goal(x, y);
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
