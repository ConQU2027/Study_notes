#include "rclcpp/rclcpp.hpp"
#include "lr_interfaces/srv/climb.hpp"

class CarService : public rclcpp::Node {
public:
    CarService(std::string name) : Node(name) {
        RCLCPP_INFO(this->get_logger(), "小车服务端已启动：每爬一次上升 3 米");
        climb_srv_ = this->create_service<lr_interfaces::srv::Climb>(
            "climb",
            std::bind(&CarService::climb_cb, this,
                      std::placeholders::_1, std::placeholders::_2));
    }

private:
    void climb_cb(const std::shared_ptr<lr_interfaces::srv::Climb::Request> req,
                  std::shared_ptr<lr_interfaces::srv::Climb::Response> res) {
        RCLCPP_INFO(this->get_logger(), "收到客户端请求：目标高度 %d 米", req->target_height);

        int32_t height = 0;
        int32_t days = 0;
        while (height < req->target_height) {
            height += 3;
            days++;
            RCLCPP_INFO(this->get_logger(), "第 %d 天：爬到了 %d 米", days, height);
        }

        res->current_height = height;
        res->days = days;
        RCLCPP_INFO(this->get_logger(), "已到达目标高度，共用了 %d 天", days);
    }

    rclcpp::Service<lr_interfaces::srv::Climb>::SharedPtr climb_srv_;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<CarService>("car_service");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
