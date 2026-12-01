#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/string.hpp"

class StudentNode : public rclcpp::Node {
public:
    StudentNode(std::string name) : Node(name) {
        RCLCPP_INFO(this->get_logger(), "大家好，我是waya");

        mingyue_sub_ = this->create_subscription<std_msgs::msg::String>(
            "mingyue", 10,
            std::bind(&StudentNode::mingyue_cb, this, std::placeholders::_1));
        makeboat_pub_ = this->create_publisher<std_msgs::msg::String>("makeboat", 10);

        // 船造得比课快一点，2秒一艘
        timer_ = this->create_wall_timer(std::chrono::seconds(2),
            std::bind(&StudentNode::timer_cb, this));
    }

private:
    void mingyue_cb(const std_msgs::msg::String::SharedPtr msg) {
        RCLCPP_INFO(this->get_logger(), "收到 niluo 的 mingyue：%s", msg->data.c_str());
        RCLCPP_INFO(this->get_logger(), "老师讲到第几节，我的船就得造到第几艘。");
    }

    void timer_cb() {
        std_msgs::msg::String boat;
        boat.data = "第" + std::to_string(boat_no) + "艘船已下水";

        RCLCPP_INFO(this->get_logger(), "发布 makeboat：%s", boat.data.c_str());
        makeboat_pub_->publish(boat);
        boat_no++;
    }

    rclcpp::Subscription<std_msgs::msg::String>::SharedPtr mingyue_sub_;
    rclcpp::Publisher<std_msgs::msg::String>::SharedPtr makeboat_pub_;
    rclcpp::TimerBase::SharedPtr timer_;
    int boat_no = 1;
};

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<StudentNode>("student_node");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
