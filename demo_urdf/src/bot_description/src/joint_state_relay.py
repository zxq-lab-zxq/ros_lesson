#!/usr/bin/env python3
"""
把 Gazebo 桥接过来的 /joint_states 时间戳改成当前仿真时间，
转发到 /joint_states_fixed 供 robot_state_publisher 使用，
解决轮子 TF 与 odom TF 时间不同步的问题。
"""

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import JointState


class JointStateRelay(Node):
    def __init__(self):
        super().__init__('joint_state_relay')
        self.sub = self.create_subscription(
            JointState,
            '/joint_states',
            self.callback,
            10
        )
        self.pub = self.create_publisher(
            JointState,
            '/joint_states_fixed',
            10
        )

    def callback(self, msg: JointState):
        # 用当前节点时钟（仿真时间）替换原时间戳
        msg.header.stamp = self.get_clock().now().to_msg()
        self.pub.publish(msg)


def main(args=None):
    rclpy.init(args=args)
    node = JointStateRelay()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        # rclpy 的信号处理器在 SIGINT 时已经 shutdown 过 context，
        # 再调一次会抛 "rcl_shutdown already called"，先判断一下
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()