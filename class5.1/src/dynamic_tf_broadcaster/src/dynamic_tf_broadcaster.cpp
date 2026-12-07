#include "rclcpp/rclcpp.hpp"
#include "tf2/LinearMath/Quaternion.h"
#include "tf2_ros/transform_broadcaster.h"
#include "geometry_msgs/msg/transform_stamped.hpp"
#include "turtlesim/msg/pose.hpp"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"

#include <chrono>

using std::string;
using namespace std::chrono_literals;

class DynamicTfBroadcaster : public rclcpp::Node
{
public:
    DynamicTfBroadcaster(const string &name): Node(name)
    {
        tf_broadcaster_ = std::make_shared<tf2_ros::TransformBroadcaster>(this);
        pose_sub_ = this->create_subscription<turtlesim::msg::Pose>("turtle1/pose", 10, std::bind(&DynamicTfBroadcaster::pose_callback, this, std::placeholders::_1));
        timer_ = create_wall_timer(10ms, std::bind(&DynamicTfBroadcaster::publishTransforms, this));
    }

    //广播坐标变换
    void publishTransforms()
    {
        geometry_msgs::msg::TransformStamped t;

        //获取时间戳
        t.header.stamp = this->get_clock()->now();
        //设置原坐标系和目标坐标系
        t.header.frame_id = "world";
        t.child_frame_id = "turtle1";

        //设置tf的xyz向平移
        t.transform.translation.x = x_;
        t.transform.translation.y = y_;
        t.transform.translation.z = 0.0;

        //将欧拉角转为四元数
        tf2::Quaternion q;
        q.setRPY(0.0, 0.0, 0.0);

        //设置tf的四元数
        t.transform.rotation = tf2::toMsg(q);

        //广播坐标变换
        tf_broadcaster_->sendTransform(t);

    }

    void pose_callback(const turtlesim::msg::Pose::SharedPtr msg)
    {
        x_ = msg->x;
        y_ = msg->y;
        theta_ = msg->theta;
    }

private:
    std::shared_ptr<tf2_ros::TransformBroadcaster> tf_broadcaster_;
    rclcpp::Subscription<turtlesim::msg::Pose>::SharedPtr pose_sub_;
    rclcpp::TimerBase::SharedPtr timer_;

    double x_;
    double y_;
    double theta_;
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<DynamicTfBroadcaster>("dynamic_tf_broadcaster");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}