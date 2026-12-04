#include "rclcpp/rclcpp.hpp"
#include "geometry_msgs/msg/twist.hpp"
#include "turtlesim/msg/pose.hpp"
#include <chrono>
#include <cmath>
#include <vector>                                                                                                                                   

using namespace std::chrono_literals;

// 将角度归一化到 [-PI, PI]
static double normalize_angle(double angle) {
    while (angle > M_PI) angle -= 2.0 * M_PI;
    while (angle < -M_PI) angle += 2.0 * M_PI;
    return angle;
}

// ============================================================
// Stanley 追踪器
// 输入：目标点 (target_x, target_y) 与乌龟当前位姿 (x, y, theta)
// 输出：{linear, angular}，即当前应设置的线速度与角速度
// ============================================================
class StanleyController {
public:
    // 构造函数：可自定义目标速度、角速度增益和最大角速度
    StanleyController(double speed = 1.0,
                      double k_angular = 2.0,
                      double max_angular = 3.0)
        : speed_(speed),
          k_angular_(k_angular),
          max_angular_(max_angular) {}

    // 核心接口：根据目标点和当前位姿计算控制量
    // 返回值：std::vector<double>{linear, angular}
    std::vector<double> compute_cmd(double target_x, double target_y,
                                    double x, double y,
                                    double theta) const {
        // ---- 1. 计算指向目标点的期望航向 ----
        double dx = target_x - x;
        double dy = target_y - y;
        double theta_desired = std::atan2(dy, dx);

        // ---- 2. 航向误差 ----
        double theta_error = normalize_angle(theta_desired - theta);

        // ---- 3. 角速度：P 控制并限幅 ----
        double angular = k_angular_ * theta_error;
        if (angular > max_angular_) angular = max_angular_;
        if (angular < -max_angular_) angular = -max_angular_;

        // ---- 4. 线速度：航向偏差大时减速，保证转向平稳 ----
        // 当 theta_error 为 0 时以全速前进，接近 90° 时降到 0.2 * speed_
        double linear = speed_ * std::max(0.2, std::cos(theta_error));

        return {linear, angular};
    }

private:
    double speed_;        // 目标线速度
    double k_angular_;    // 角速度 P 增益
    double max_angular_;  // 角速度上限
};

class TurtleGoToNode : public rclcpp::Node
{
public:
    explicit TurtleGoToNode(const std::string & node_name) : Node(node_name)
    {
        controller_ = std::make_shared<StanleyController>();

        target_x_ = 1.0; // 目标点 x 坐标
        target_y_ = 1.0; // 目标点 y 坐标
        x_ = y_ = theta_ = -1.0;

        RCLCPP_INFO(this->get_logger(), "target_node: (%.2f, %.2f)", target_x_, target_y_);

        cmd_publisher_ = this->create_publisher<geometry_msgs::msg::Twist>("turtle1/cmd_vel", 10);
        pose_subscription_ = this->create_subscription<turtlesim::msg::Pose>("turtle1/pose", 10, 
            std::bind(&TurtleGoToNode::pose_callback, this, std::placeholders::_1));
        
        timer_ = this->create_wall_timer(50ms, std::bind(&TurtleGoToNode::control_loop, this));
    }

private:
    std::shared_ptr<StanleyController> controller_;
    
    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr cmd_publisher_;
    rclcpp::Subscription<turtlesim::msg::Pose>::SharedPtr pose_subscription_;
    rclcpp::TimerBase::SharedPtr timer_;

    double target_x_; // 目标点 x 坐标
    double target_y_; // 目标点 y 坐标
    double x_;
    double y_;
    double theta_;

    bool done = false;
    bool pose_received = false;

    double arrival_threshold_ = 0.1; // 到达目标点的距离阈值

    void pose_callback(const turtlesim::msg::Pose::SharedPtr msg)
    {
        x_ = msg->x;
        y_ = msg->y;
        theta_ = msg->theta;
        pose_received = true;
    }

    void control_loop()
    {
        if(!pose_received || done) {
            return;
        }

        double dx = target_x_ - x_;
        double dy = target_y_ - y_;
        double dis = std::hypot(dx, dy);
        if(dis < arrival_threshold_) {
            done = true;
            RCLCPP_INFO(this->get_logger(), "Arrived at target: (%.2f, %.2f)", target_x_, target_y_);
            publisher_cmd(0.0, 0.0); // 停止乌龟
            return;
        }

        auto res = controller_->compute_cmd(target_x_, target_y_, x_, y_, theta_);
        publisher_cmd(res[0], res[1]);
    }

    void publisher_cmd(double linear, double angular)
    {
        geometry_msgs::msg::Twist cmd_msg;
        cmd_msg.linear.x = linear;
        cmd_msg.angular.z = angular;
        cmd_publisher_->publish(cmd_msg);
    }
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<TurtleGoToNode>("turtle_gotoxy"));
    rclcpp::shutdown();
    return 0;
}