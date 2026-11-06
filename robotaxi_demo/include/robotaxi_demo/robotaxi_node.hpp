/**
 * @file robotaxi_node.hpp
 * @brief L10: the publisher. A robotaxi that publishes its position.
 * @author Zeid Kootbally
 */
#pragma once

#include <chrono>

#include <geometry_msgs/msg/point.hpp>
#include <rclcpp/rclcpp.hpp>

namespace robotaxi_demo {

/**
 * @brief A robotaxi that drives along a street (the x axis) and publishes its
 *        position on the topic robotaxi/position every 0.5 s.
 */
class RoboTaxiNode : public rclcpp::Node {
 public:
  /**
   * @brief Names the node "robotaxi", makes the publisher and starts the timer.
   */
  RoboTaxiNode()
      : rclcpp::Node{"robotaxi"},
        publisher_{create_publisher<geometry_msgs::msg::Point>(
            "robotaxi/position", 10)},
        timer_{create_wall_timer(std::chrono::milliseconds{500},
                                 [this]() { publish_position(); })} {}

 private:
  /**
   * @brief Called by the timer: publishes the position, then moves 1 m.
   */
  void publish_position();

  rclcpp::Publisher<geometry_msgs::msg::Point>::SharedPtr publisher_;  ///< sends on robotaxi/position
  rclcpp::TimerBase::SharedPtr timer_;  ///< calls publish_position every 0.5 s
  double x_{0.0};                       ///< position along the street, in m
};

}  // namespace robotaxi_demo
