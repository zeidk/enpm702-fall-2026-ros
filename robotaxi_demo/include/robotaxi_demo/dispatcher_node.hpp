/**
 * @file dispatcher_node.hpp
 * @brief L10: the subscriber. A dispatcher that follows the robotaxi.
 * @author Zeid Kootbally
 */
#pragma once

#include <geometry_msgs/msg/point.hpp>
#include <rclcpp/rclcpp.hpp>

namespace robotaxi_demo {

/**
 * @brief A dispatcher that receives the robotaxi's position from the topic
 *        robotaxi/position and logs how far it is from the pickup point.
 */
class DispatcherNode : public rclcpp::Node {
 public:
  /**
   * @brief Names the node "dispatcher" and makes the subscription.
   */
  DispatcherNode()
      : rclcpp::Node{"dispatcher"},
        subscription_{create_subscription<geometry_msgs::msg::Point>(
            "robotaxi/position", 10,
            [this](const geometry_msgs::msg::Point& msg) {
              on_position(msg);
            })} {}

 private:
  /**
   * @brief Called for each message: logs the distance to the pickup point.
   * @param msg The robotaxi's position.
   */
  void on_position(const geometry_msgs::msg::Point& msg);

  rclcpp::Subscription<geometry_msgs::msg::Point>::SharedPtr subscription_;  ///< receives robotaxi/position
  double pickup_x_{10.0};  ///< pickup point, in m
  double pickup_y_{0.0};   ///< pickup point, in m
};

}  // namespace robotaxi_demo
