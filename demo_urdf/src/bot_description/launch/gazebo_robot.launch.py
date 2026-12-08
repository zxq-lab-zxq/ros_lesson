import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import ExecuteProcess, TimerAction
from launch.substitutions import Command
from launch_ros.actions import Node

def generate_launch_description():
    pkg_share = get_package_share_directory('bot_description')

    # 1.处理 xacro
    xacro_file = pkg_share + '/bot/bot.urdf.xacro'
    # 用xacro命令展开为urdf字符串
    robot_description = Command(['xacro ', xacro_file])

    # 2.发布 robot_state
    robot_state_publisher = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        parameters=[{'robot_description': robot_description}],
        output='screen'
    )

    # 3.启动 gazebo
    world_file = pkg_share + '/world/my_world.sdf'

    gazebo = ExecuteProcess(
        cmd=['gz', 'sim', '-r', '-v', '4', world_file],
        output='screen'
    )

    # 4.spawn robot 到 gazebo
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

    return LaunchDescription([
        robot_state_publisher,
        gazebo,
        spawn_robot,
    ])