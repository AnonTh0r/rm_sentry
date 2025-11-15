#include "rm_behavior/plugins/condition/set_operating_mode.hpp"

namespace rm_behavior {

    SetOperatingModeCondition::SetOperatingModeCondition(
    const std::string& name, const BT::NodeConfig& config)
    : BT::ConditionNode(name, config) ,logger_(rclcpp::get_logger("SetOperatingMode")){}

BT::PortsList SetOperatingModeCondition::providedPorts() {
    return {
        BT::InputPort<uint8_t>("target_mode"),
        
    };
}

BT::NodeStatus SetOperatingModeCondition::tick() {
    auto mode = getInput<uint8_t>("target_mode");
    config().blackboard->set("target_mode", mode.value());
    
    if (!mode) {
        RCLCPP_ERROR(logger_, " SetOperatingMode message is not available");
        return BT::NodeStatus::FAILURE;
      }
    // // 实现具体判断逻辑
    // const bool is_mode_match=(target_mode==msg->FULL_AUTO);

    // //检查当前模式是否匹配
    // if(is_mode_match){
    //     RCLCPP_DEBUG(logger_, "[SetOperatingMode] 状态 %d 与目标状态匹配 -> SUCCESS", 
    //         msg->FULL_AUTO);
    //     return BT::NodeStatus::SUCCESS;
    // }else{
    //     RCLCPP_DEBUG(logger_, "[SetOperatingMode] 状态 %d 与目标状态不匹配 -> FAILURE", 
    //         msg->FULL_AUTO);
    //     return BT::NodeStatus::FAILURE;
    // }


    
    return BT::NodeStatus::SUCCESS;

}

} // namespace rm_behavior

// 注册节点到工厂
#include "behaviortree_cpp/bt_factory.h"
BT_REGISTER_NODES(factory) {
    factory.registerNodeType<rm_behavior::SetOperatingModeCondition>("SetOperatingModeCondition");
}