#ifndef RM_BEHAVIOR__PLUGINS__CONDITION__SET_OPERATING_MODE_HPP_
#define RM_BEHAVIOR__PLUGINS__CONDITION__SET_OPERATING_MODE_HPP_

#include "behaviortree_cpp/behavior_tree.h"
#include "rclcpp/rclcpp.hpp"
#include "referee_interfaces/msg/operating_mode.hpp"
namespace rm_behavior {

class SetOperatingModeCondition : public BT::ConditionNode {
public:
SetOperatingModeCondition(const std::string& name, const BT::NodeConfig& config);
    
    static BT::PortsList providedPorts();

private:
    BT::NodeStatus tick() override;
    
    rclcpp::Logger logger_ = rclcpp::get_logger("SetOperatingModeCondition");
};

} // namespace rm_behavior

#endif // RM_BEHAVIOR__PLUGINS__CONDITION__SET_OPERATING_MODE_HPP_