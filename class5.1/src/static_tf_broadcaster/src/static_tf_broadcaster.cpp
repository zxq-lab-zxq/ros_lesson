#include "rclcpp/rclcpp.hpp"
#include "tf2/LinearMath/Quaternion.h"
#include "tf2_ros/static_transform_broadcaster.h"
#include "geometry_msgs/msg/transform_stamped.hpp"

using std::string;

class StaticTfBroadcaster : public rclcpp::Node
{
public:
    StaticTfBroadcaster(const string &name): Node(name)
    {
        tf_static_broadcaster_ = std::make_shared<tf2_ros::StaticTransformBroadcaster>(this);
        this->make_transforms();
    }

    //广播静态坐标变换
    void make_transforms()
    {
        geometry_msgs::msg::TransformStamped t;

        //获取时间戳
        t.header.stamp = this->get_clock()->now();
        //设置原坐标系和目标坐标系
        t.header.frame_id = "world";
        t.child_frame_id = "house";

        //设置tf的xyz向平移
        t.transform.translation.x = 10.0;
        t.transform.translation.y = 5.0;
        t.transform.translation.z = 0.0;

        //将欧拉角转为四元数
        tf2::Quaternion q;
        q.setRPY(0.0, 0.0, 0.0);

        //设置tf的四元数
        t.transform.rotation.x = q.x();
        t.transform.rotation.y = q.y();
        t.transform.rotation.z = q.z();
        t.transform.rotation.w = q.w();

        //广播静态坐标变换
        tf_static_broadcaster_->sendTransform(t);

    }

private:
    std::shared_ptr<tf2_ros::StaticTransformBroadcaster> tf_static_broadcaster_;

};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<StaticTfBroadcaster>("static_tf_broadcaster");
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}