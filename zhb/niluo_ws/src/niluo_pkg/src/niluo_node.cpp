#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

class NiluoNode : public rclcpp::Node {
public:
    NiluoNode(std::string name) : Node(name) {
        RCLCPP_INFO(this->get_logger(), "大家好，我是niluo");

        mingyue_pub_ = this->create_publisher<std_msgs::msg::String>("mingyue", 10);
        makeboat_sub_ = this->create_subscription<std_msgs::msg::String>(
            "makeboat", 10,
            std::bind(&NiluoNode::makeboat_cb, this, std::placeholders::_1));

        // 5秒一条，别写太快
        timer_ = this->create_wall_timer(std::chrono::seconds(5),
            std::bind(&NiluoNode::timer_cb, this));
    }

private:
    void timer_cb() {
        std_msgs::msg::String msg;
        msg.data = "我上了第" + std::to_string(lesson) + "节工程设计";

        RCLCPP_INFO(this->get_logger(), "发布 mingyue：%s", msg.data.c_str());
        mingyue_pub_->publish(msg);
        lesson++;
    }

    void makeboat_cb(const std_msgs::msg::String::SharedPtr msg) {
        RCLCPP_INFO(this->get_logger(), "收到 student 的 makeboat：%s", msg->data.c_str());
        RCLCPP_INFO(this->get_logger(), "船造好了，明月照大江。");
    }

    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr mingyue_pub_;
    rclcpp::Subscription<std_msgs::msg::String>::SharedPtr makeboat_sub_;
    rclcpp::TimerBase::SharedPtr timer_;
    int lesson = 1;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<NiluoNode>("niluo_node");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
