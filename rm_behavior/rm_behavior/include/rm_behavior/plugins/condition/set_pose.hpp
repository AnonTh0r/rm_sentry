// #ifndef RM_BEHAVIOR__PLUGINS__CONDITION__SET_POSE_HPP_
// #define RM_BEHAVIOR__PLUGINS__CONDITION__SET_POSE_HPP_

// #include "behaviortree_cpp/behavior_tree.h"
// #include "rclcpp/rclcpp.hpp"
// #include "referee_interfaces/msg/set_pose.hpp"
// namespace rm_behavior {

// class SetPoseCondition : public BT::ConditionNode {
// public:
// class SetPoseCondition : public BT::ConditionNode {
//     (const std::string& name, const BT::NodeConfig& config);
    
//     static BT::PortsList providedPorts();

// private:
//     BT::NodeStatus tick() override;
    
//     rclcpp::Logger logger_ = rclcpp::get_logger("SetPoseCondition");
// };
// }
// } // namespace rm_behavior

// #endif // RM_BEHAVIOR__PLUGINS__CONDITION__SET_POSE_HPP_

#ifndef RM_BEHAVIOR__PLUGINS__CONDITION__SET_POSE_HPP_
#define RM_BEHAVIOR__PLUGINS__CONDITION__SET_POSE_HPP_

#include "behaviortree_cpp/behavior_tree.h"
#include "rclcpp/rclcpp.hpp"
#include "referee_interfaces/msg/set_pose.hpp"

namespace rm_behavior {

class SetPoseCondition : public BT::ConditionNode {
public:
    // 构造函数声明（在 .cpp 里定义）
    SetPoseCondition(const std::string& name, const BT::NodeConfig& config);

    // 声明行为树端口
    static BT::PortsList providedPorts();

private:
    // tick函数（行为树节点执行函数）
    BT::NodeStatus tick() override;

    // 日志器（成员变量）
    rclcpp::Logger logger_;
};

}  // namespace rm_behavior

#endif  // RM_BEHAVIOR__PLUGINS__CONDITION__SET_POSE_HPP_
