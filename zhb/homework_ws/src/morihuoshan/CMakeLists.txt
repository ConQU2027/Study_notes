cmake_minimum_required(VERSION 3.8)
project(morihuoshan)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(lr_interfaces REQUIRED)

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

# 第2题：服务端 + 客户端
add_executable(car_service src/car_service.cpp)
ament_target_dependencies(car_service rclcpp lr_interfaces)

add_executable(car_client src/car_client.cpp)
ament_target_dependencies(car_client rclcpp lr_interfaces)

# 第3题：action
add_executable(action_car_server src/action_car_server.cpp)
ament_target_dependencies(action_car_server rclcpp rclcpp_action lr_interfaces)

add_executable(action_car_client src/action_car_client.cpp)
ament_target_dependencies(action_car_client rclcpp rclcpp_action lr_interfaces)

# 第4题：参数版
add_executable(param_car_server src/param_car_server.cpp)
ament_target_dependencies(param_car_server rclcpp rclcpp_action lr_interfaces)

add_executable(param_car_client src/param_car_client.cpp)
ament_target_dependencies(param_car_client rclcpp rclcpp_action lr_interfaces)

install(TARGETS
  car_service
  car_client
  action_car_server
  action_car_client
  param_car_server
  param_car_client
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
