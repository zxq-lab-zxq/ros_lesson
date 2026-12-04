import launch
import launch_ros

def generate_launch_description():
    action_server_node = launch_ros.actions.Node(
        package='controller',
        executable='turtle_srv',
        output='log',
    )

    action_client_node = launch_ros.actions.Node(
        package='controller',
        executable='turtle_client',
        output='screen',
    )

    action_turtlesim_node = launch_ros.actions.Node(
        package='turtlesim',
        executable='turtlesim_node',
        output='both',
    )

    launch_description = launch.LaunchDescription([
        action_server_node,
        action_client_node,
        action_turtlesim_node
    ])

    return launch_description