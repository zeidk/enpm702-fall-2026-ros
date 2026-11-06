/**
 * @file hello_node.hpp
 * @brief L10: the first node. It logs one line when it is made.
 * @author Zeid Kootbally
 */
#pragma once

#include <rclcpp/rclcpp.hpp>

namespace robotaxi_demo {

/**
 * @brief A node that says hello. A node is a class derived from rclcpp::Node.
 */
class HelloNode : public rclcpp::Node {
 public:
  /**
   * @brief Names the node "hello" and logs one line.
   */
  HelloNode() : rclcpp::Node{"hello"} {
    RCLCPP_INFO_STREAM(get_logger(), "Hello from " << get_name());
  }
};

}  // namespace robotaxi_demo
