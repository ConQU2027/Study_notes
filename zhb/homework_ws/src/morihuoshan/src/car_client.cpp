#include <cstdlib>
#include <iostream>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "lr_interfaces/srv/climb.hpp"

class CarClient : public rclcpp::Node {
public:
    CarClient(std::string name) : Node(name) {
        RCLCPP_INFO(this->get_logger(), "小车客户端已启动");
        climb_cli_ = this->create_client<lr_interfaces::srv::Climb>("climb");
    }

    void send_request(int32_t target) {
        RCLCPP_INFO(this->get_logger(), "要爬的目标高度：%d 米", target);

        while (!climb_cli_->wait_for_service(std::chrono::seconds(1))) {
            if (!rclcpp::ok()) {
                RCLCPP_ERROR(this->get_logger(), "等服务的途中被打断了");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "等待服务端上线中……");
        }

        auto req = std::make_shared<lr_interfaces::srv::Climb::Request>();
        req->target_height = target;
        climb_cli_->async_send_request(
            req, std::bind(&CarClient::result_cb, this, std::placeholders::_1));
    }

private:
    void result_cb(rclcpp::Client<lr_interfaces::srv::Climb>::SharedFuture future) {
        auto res = future.get();
        RCLCPP_INFO(this->get_logger(), "服务端返回：当前高度 %d 米，共用了 %d 天",
                    res->current_height, res->days);
    }

    rclcpp::Client<lr_interfaces::srv::Climb>::SharedPtr climb_cli_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<CarClient>("car_client");

    int32_t target = 0;
    bool from_cmd = false;
    for (int i = 1; i < argc; i++) {
        std::string arg = argv[i];
        // --ros-args 之类的参数跳过，不然 atoi 会把它当成 0
        if (arg.rfind("--", 0) == 0) {
            continue;
        }
        target = std::atoi(arg.c_str());
        from_cmd = true;
        break;
    }

    if (!from_cmd) {
        std::cout << "请输入要爬的目标高度（米）：" << std::flush;
        std::cin >> target;
    }

    node->send_request(target);
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
