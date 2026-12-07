#include "cmath"
#include "vector"
#include "geometry_msgs/msg/transform_stamped.hpp"  // 提供消息接口
#include "geometry_msgs/msg/twist.hpp"              // 提供速度消息
#include "rclcpp/rclcpp.hpp"   
#include "tf2/utils.h"                     
#include "tf2/LinearMath/Quaternion.h"              // 提供四元数类
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"  // 提供消息类型转换
#include "tf2_ros/transform_broadcaster.h"          // 提供坐标广播器类
#include "turtlesim/msg/pose.hpp"                   // 提供pose接口
#include "turtlesim/srv/spawn.hpp"                  // 提供spawn接口
#include "tf2_ros/buffer.hpp"                       // 提供buffer
#include "tf2_ros/transform_listener.hpp"           // 提供TF监听器
#include "chrono"
#include "algorithm"

//构造的时候生成一只turtle2，订阅turtle2的pose，发布turtle2到world的tf关系，查询turtle2到turtle1的tf关系，使用路径追踪完成跟随
using std::string;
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

    // // 核心接口：根据目标点和当前位姿计算控制量
    // // 返回值：std::vector<double>{linear, angular}
    // std::vector<double> compute_cmd(double target_x, double target_y,
    //                                 double x, double y,
    //                                 double theta) const {
    //     // ---- 1. 计算指向目标点的期望航向 ----
    //     double dx = target_x - x;
    //     double dy = target_y - y;
    //     double theta_desired = std::atan2(dy, dx);

    //     // ---- 2. 航向误差 ----
    //     double theta_error = normalize_angle(theta_desired - theta);

    //     // ---- 3. 角速度：P 控制并限幅 ----
    //     double angular = k_angular_ * theta_error;
    //     if (angular > max_angular_) angular = max_angular_;
    //     if (angular < -max_angular_) angular = -max_angular_;

    //     // ---- 4. 线速度：航向偏差大时减速，保证转向平稳 ----
    //     // 当 theta_error 为 0 时以全速前进，接近 90° 时降到 0.2 * speed_
    //     double linear = speed_ * std::max(0.2, std::cos(theta_error));

    //     return {linear, angular};
    // 
    //}
    std::vector<double> compute_cmd(double target_x, double target_y,
                                double x, double y, double theta) const
    {
        constexpr double stop_distance = 0.25;
        constexpr double distance_gain = 1.0;
        constexpr double half_pi = 1.5707963267948966;

        const double dx = target_x - x;
        const double dy = target_y - y;
        const double distance = std::hypot(dx, dy);

        // 到达目标附近时，停止前进和转向。
        if (distance <= stop_distance) {
            return {0.0, 0.0};
        }

        const double theta_error = normalize_angle(std::atan2(dy, dx) - theta);
        const double angular = std::max(
        -max_angular_, std::min(max_angular_, k_angular_ * theta_error));

        // 目标在侧面或身后时，线速度归零，保留转向。
        if (std::abs(theta_error) >= half_pi) {
            return {0.0, angular};
        }

        // 目标越近、航向偏差越大，前进速度越低。
        const double approach_speed = std::min(speed_, distance_gain * distance);
        const double linear = approach_speed * std::cos(theta_error);

        return {linear, angular};
    }

private:
    double speed_;        // 目标线速度
    double k_angular_;    // 角速度 P 增益
    double max_angular_;  // 角速度上限
};

class TFFollow : public rclcpp::Node
{
public:
    TFFollow(const string &name): Node(name)
    {
        tf_broadcaster_ = std::make_shared<tf2_ros::TransformBroadcaster>(this);
        pose_sub_ = this->create_subscription<turtlesim::msg::Pose>("turtle2/pose", 10, std::bind(&TFFollow::pose_callback, this, std::placeholders::_1));
        timer_ = create_wall_timer(10ms, std::bind(&TFFollow::publish_follow_turtle_transforms, this));
        spawn_client_ = this->create_client<turtlesim::srv::Spawn>("spawn");
        controller_ = std::make_shared<StanleyController>();
        buffer_ = std::make_unique<tf2_ros::Buffer>(this->get_clock());
        twist_pub_ = this->create_publisher<geometry_msgs::msg::Twist>("/turtle2/cmd_vel", 10);
        listener_ = std::make_shared<tf2_ros::TransformListener>(*buffer_, this);
        print_timer_ = this->create_wall_timer(20ms, std::bind(&TFFollow::getTransform, this));
        control_timer_ = this->create_wall_timer(20ms, std::bind(&TFFollow::control_loop, this));

        count = 0;
        spawn_init();
    }

private:
    std::shared_ptr<tf2_ros::TransformBroadcaster> tf_broadcaster_;
    rclcpp::Subscription<turtlesim::msg::Pose>::SharedPtr pose_sub_;
    rclcpp::Client<turtlesim::srv::Spawn>::SharedPtr spawn_client_;
    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr twist_pub_;
    rclcpp::TimerBase::SharedPtr timer_;
    std::shared_ptr<StanleyController> controller_;
    std::unique_ptr<tf2_ros::Buffer> buffer_;
    std::shared_ptr<tf2_ros::TransformListener> listener_;
    rclcpp::TimerBase::SharedPtr print_timer_;
    rclcpp::TimerBase::SharedPtr control_timer_;

    double x_;
    double y_;
    double theta_;

    double target_x_;
    double target_y_;
    bool target_received_ = false;
    int count;

    //生成一个turtle2
    void spawn_init()
    {
        auto request = std::make_shared<turtlesim::srv::Spawn::Request>();
        request->x = 1.0;
        request->y = 1.0;
        request->theta = 1.0;
        request->name = "turtle2";

        while(!spawn_client_->wait_for_service(1s))
        {
            if(!rclcpp::ok())
            {
                RCLCPP_ERROR(this->get_logger(), "服务被中断！");
                return;
            }
            RCLCPP_INFO(this->get_logger(), "等待服务上线...");
        }

        spawn_client_->async_send_request(request);
    }

    //广播turtle2相对world的TF关系
    void publish_follow_turtle_transforms()
    {
        geometry_msgs::msg::TransformStamped t;

        //获取时间戳
        t.header.stamp = this->get_clock()->now();
        //设置原坐标系和目标坐标系
        t.header.frame_id = "world";
        t.child_frame_id = "turtle2";

        //设置tf的xyz向平移
        t.transform.translation.x = x_;
        t.transform.translation.y = y_;
        t.transform.translation.z = 0.0;

        //将欧拉角转为四元数
        tf2::Quaternion q;
        q.setRPY(0.0, 0.0, theta_);

        //设置tf的四元数
        t.transform.rotation = tf2::toMsg(q);

        //广播坐标变换
        tf_broadcaster_->sendTransform(t);

    }

    //保存turtle2的位置和朝向
    void pose_callback(const turtlesim::msg::Pose::SharedPtr msg)
    {
        x_ = msg->x;
        y_ = msg->y;
        theta_ = msg->theta;
    }

    //查询 turtle1 在 turtle2 坐标系中的位置
    void getTransform()
    {
        try{
            const auto transform = buffer_->lookupTransform(
                "turtle2", "turtle1", tf2::TimePointZero
            );

            const auto &translation = transform.transform.translation;
            const auto &rotation = transform.transform.rotation;

            target_x_ = translation.x;
            target_y_ = translation.y;
            target_received_ = true;

            double yaw, pitch, roll;
            tf2::getEulerYPR(rotation, yaw, pitch, roll);

            //用于降低日志输出频率
            count++;
            if(count == 100)
            {
                count = 0;
            }
            else
            {
                return;
            }

            RCLCPP_INFO(get_logger(), "平移分量：(%f, %f, %f)", translation.x, translation.y, translation.z);
            RCLCPP_INFO(get_logger(), "旋转分量：(%f, %f, %f)", roll, pitch, yaw);
        } catch(const tf2::TransformException &ex){
            RCLCPP_WARN(get_logger(), "异常：%s", ex.what());
        }
    }

    //通过控制器计算turtle2要跟随turtle1的线速度和角速度，并向turtle2/cmd_vel发布twist执行运动
    void control_loop()
    {
        if(!target_received_)
        {
            return;
        }

        //在turtle2自身坐标系中，当前位置为(0,0,0)，目标为保存的turtle1的相对位置
        auto cmd = controller_->compute_cmd(target_x_, target_y_, 0, 0, 0);
        geometry_msgs::msg::Twist twist;
        twist.linear.x = cmd[0];
        twist.angular.z = cmd[1];
        twist_pub_->publish(twist);
    }
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<TFFollow>("dynamic_tf_broadcaster");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}