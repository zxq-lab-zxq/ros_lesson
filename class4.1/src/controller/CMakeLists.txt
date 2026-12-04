cmake_minimum_required(VERSION 3.8)
project(controller)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(turtlesim REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(chapt4_interfaces REQUIRED)

add_executable(turtle_srv src/server.cpp)
ament_target_dependencies(turtle_srv rclcpp turtlesim geometry_msgs turtlesim chapt4_interfaces rclcpp_action)
install(TARGETS
  turtle_srv
  DESTINATION lib/${PROJECT_NAME})

add_executable(turtle_client src/client.cpp)
ament_target_dependencies(turtle_client rclcpp turtlesim geometry_msgs turtlesim chapt4_interfaces rclcpp_action)
install(TARGETS
  turtle_client
  DESTINATION lib/${PROJECT_NAME})

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}/
)  

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
