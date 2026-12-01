#include <memory>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "lr_interfaces/action/move_to_point.hpp"

class ParamCarClient : public rclcpp::Node {
public:
    using MoveToPoint = lr_interfaces::action::MoveToPoint;
    using GoalHandle = rclcpp_action::ClientGoalHandle<MoveToPoint>;

    explicit ParamCarClient(std::string name) : Node(name) {
        client_ = rclcpp_action::create_client<MoveToPoint>(this, "move_to_point");
    }

    // 目标坐标不从这里发，发个空 goal 只是让服务端开始跑
    void start() {
        if (!client_->wait_for_action_server(std::chrono::seconds(10))) {
            RCLCPP_ERROR(this->get_logger(), "等不到参数版小车，退出");
            rclcpp::shutdown();
            return;
        }

        MoveToPoint::Goal goal;
        auto options = rclcpp_action::Client<MoveToPoint>::SendGoalOptions();
        options.result_callback = std::bind(&ParamCarClient::result_cb, this, std::placeholders::_1);
        client_->async_send_goal(goal, options);
        RCLCPP_INFO(this->get_logger(), "启动信号已发出，目标由参数决定");
    }

private:
    void result_cb(const GoalHandle::WrappedResult &result) {
        RCLCPP_INFO(this->get_logger(), "结束：位置 (%.2f, %.2f)，总耗时 %.0f 秒",
                    result.result->final_position.x, result.result->final_position.y,
                    result.result->total_time_sec);
    }

    rclcpp_action::Client<MoveToPoint>::SharedPtr client_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<ParamCarClient>("param_car_client");
    node->start();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
