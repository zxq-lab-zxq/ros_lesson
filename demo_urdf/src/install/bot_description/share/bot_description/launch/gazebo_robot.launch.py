import os
import launch_ros

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import ExecuteProcess, TimerAction
from launch.substitutions import Command
from launch_ros.actions import Node, SetParameter

def generate_launch_description():
    pkg_share = get_package_share_directory('bot_description')

    # ================== 1.处理 xacro =======================
    xacro_file = pkg_share + '/bot/bot.urdf.xacro'
    # 用xacro命令展开为urdf字符串
    robot_description = Command(['xacro ', xacro_file])

    # ================== 2.发布 robot_state ===================
    # robot_state_publisher 默认订阅 /joint_states，这里 remap 到 relay 修正后的 /joint_states_fixed
    robot_state_publisher = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        parameters=[{'robot_description': robot_description, 'use_sim_time': True}],
        remappings=[('/joint_states', '/joint_states_fixed')],
        output='screen'
    )

    # =================== 3.启动 gazebo =======================
    world_file = pkg_share + '/world/my_world.sdf'

    gazebo = ExecuteProcess(
        cmd=['gz', 'sim', '-r', '-v', '4', world_file],
        additional_env={
            'LIBGL_ALWAYS_SOFTWARE': '1',
        },
        output='screen'
    )

    # ==================== 4.spawn robot 到 gazebo ====================
    # 用 ros_gz_sim 的 create 命令把 urdf 插入仿真
    # 必须等 gazebo server 启动完毕，所以包一层 TimerAction
    spawn_robot = TimerAction(
        period=5.0,
        actions=[
            Node(
                package='ros_gz_sim',
                executable='create',
                arguments=[
                    '-name', 'my_robot',
                    '-topic', 'robot_description',
                    '-x', '0.0',
                    '-y', '0.0',
                    '-z', '0.0',
                    '-Y', '0.0',
                ],
                output='screen'
            )
        ]
    )

# ==================== 5. ROS-Gazebo 话题桥接 ====================
    # Gazebo Sim 的 DiffDrive 插件使用 Gazebo 内部话题：
    #   /model/my_robot/cmd_vel   (ROS -> Gazebo)
    #   /model/my_robot/odometry  (Gazebo -> ROS)
    #   /tf                       (Gazebo -> ROS，插件里已把 tf_topic 设为 /tf)
    #   /clock                    (Gazebo -> ROS，用于时间同步)
    #   /joint_states             (Gazebo -> ROS，轮子关节状态)
    # 注意：ros_gz_bridge 参数里 ROS 和 Gazebo 话题名必须一致；加 remappings 会导致
    # subscriber 创建失败，所以这里直接用相同的话题名
    ros_gz_bridge = Node(
        package='ros_gz_bridge',
        executable='parameter_bridge',
        arguments=[
            '/model/my_robot/cmd_vel@geometry_msgs/msg/Twist@gz.msgs.Twist',
            '/model/my_robot/odometry@nav_msgs/msg/Odometry@gz.msgs.Odometry',
            '/tf@tf2_msgs/msg/TFMessage[gz.msgs.Pose_V',
            '/clock@rosgraph_msgs/msg/Clock[gz.msgs.Clock',
            '/joint_states@sensor_msgs/msg/JointState[gz.msgs.Model',
        ],
        parameters=[{'use_sim_time': True}],
        output='screen'
    )

    # ==================== 6. joint_states 时间戳修正 ====================
    # bridge 转发的 /joint_states 是系统时间，relay 成 /joint_states_fixed 并改成仿真时间
    joint_state_relay = Node(
        package='bot_description',
        executable='joint_state_relay.py',
        parameters=[{'use_sim_time': True}],
        output='screen'
    )

    # ==================== 7. 全局使用仿真时间 ====================
    # Gazebo 里的 TF / odom 时间戳是仿真时间，ROS 节点必须开 use_sim_time 才能对上
    use_sim_time = SetParameter(name='use_sim_time', value=True)

    # 8.
    default_rviz_config_path = pkg_share + '/config/rviz_demo.rviz'
    rviz_node = launch_ros.actions.Node(
        package='rviz2',
        executable='rviz2',
        arguments=['-d', default_rviz_config_path]
    )
    return LaunchDescription([
        use_sim_time,
        robot_state_publisher,
        gazebo,
        spawn_robot,
        ros_gz_bridge,
        joint_state_relay,
        rviz_node,
    ])