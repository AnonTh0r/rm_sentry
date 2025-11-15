// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/SetPose.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/set_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_SetPose_pose
{
public:
  explicit Init_SetPose_pose(::referee_interfaces::msg::SetPose & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::SetPose pose(::referee_interfaces::msg::SetPose::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::SetPose msg_;
};

class Init_SetPose_defence_pose
{
public:
  explicit Init_SetPose_defence_pose(::referee_interfaces::msg::SetPose & msg)
  : msg_(msg)
  {}
  Init_SetPose_pose defence_pose(::referee_interfaces::msg::SetPose::_defence_pose_type arg)
  {
    msg_.defence_pose = std::move(arg);
    return Init_SetPose_pose(msg_);
  }

private:
  ::referee_interfaces::msg::SetPose msg_;
};

class Init_SetPose_attack_pose
{
public:
  explicit Init_SetPose_attack_pose(::referee_interfaces::msg::SetPose & msg)
  : msg_(msg)
  {}
  Init_SetPose_defence_pose attack_pose(::referee_interfaces::msg::SetPose::_attack_pose_type arg)
  {
    msg_.attack_pose = std::move(arg);
    return Init_SetPose_defence_pose(msg_);
  }

private:
  ::referee_interfaces::msg::SetPose msg_;
};

class Init_SetPose_patrol_pose
{
public:
  Init_SetPose_patrol_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetPose_attack_pose patrol_pose(::referee_interfaces::msg::SetPose::_patrol_pose_type arg)
  {
    msg_.patrol_pose = std::move(arg);
    return Init_SetPose_attack_pose(msg_);
  }

private:
  ::referee_interfaces::msg::SetPose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::SetPose>()
{
  return referee_interfaces::msg::builder::Init_SetPose_patrol_pose();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__BUILDER_HPP_
