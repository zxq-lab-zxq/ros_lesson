import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import ExecuteProcess, SetEnvironmentVariable

def generate_launch_description():
    # 获取功能包路径
    pkg_share = get_package_share_directory('bot_description')

    # 世界文件的绝对路径
    world_file = pkg_share + "/world/my_world.sdf"

    # gui_config = os.path.join(pkg_share, 'config', 'gui.config')

    # # 指定自定义 GUI 配置
    # set_gui_config = SetEnvironmentVariable(
    #     name='GZ_GUI_CONFIG_PATH',
    #     value=gui_config
    # )

    # 启动 Gazebo Sim 并加载指定 world
    gazebo = ExecuteProcess(
        cmd=['gz', 'sim', '-v', '4', world_file],
        output='screen'
    )

    return LaunchDescription([
        gazebo,
    ])