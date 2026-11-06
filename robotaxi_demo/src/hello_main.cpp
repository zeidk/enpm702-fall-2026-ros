/**
 * @file hello_main.cpp
 * @brief L10: runs HelloNode until Ctrl+C.
 * @author Zeid Kootbally
 */
#include <memory>

#include <rclcpp/rclcpp.hpp>

#include "robotaxi_demo/hello_node.hpp"

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  auto node{std::make_shared<robotaxi_demo::HelloNode>()};
  rclcpp::spin(node);
  rclcpp::shutdown();
}
