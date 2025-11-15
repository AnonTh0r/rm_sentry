// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from auto_aim_interfaces:msg/Chassis.idl
// generated code does not contain a copyright notice

#ifndef AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__BUILDER_HPP_
#define AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "auto_aim_interfaces/msg/detail/chassis__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace auto_aim_interfaces
{

namespace msg
{

namespace builder
{

class Init_Chassis_damaged_armor_id
{
public:
  explicit Init_Chassis_damaged_armor_id(::auto_aim_interfaces::msg::Chassis & msg)
  : msg_(msg)
  {}
  ::auto_aim_interfaces::msg::Chassis damaged_armor_id(::auto_aim_interfaces::msg::Chassis::_damaged_armor_id_type arg)
  {
    msg_.damaged_armor_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::auto_aim_interfaces::msg::Chassis msg_;
};

class Init_Chassis_chassis_yaw_offset
{
public:
  Init_Chassis_chassis_yaw_offset()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Chassis_damaged_armor_id chassis_yaw_offset(::auto_aim_interfaces::msg::Chassis::_chassis_yaw_offset_type arg)
  {
    msg_.chassis_yaw_offset = std::move(arg);
    return Init_Chassis_damaged_armor_id(msg_);
  }

private:
  ::auto_aim_interfaces::msg::Chassis msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::auto_aim_interfaces::msg::Chassis>()
{
  return auto_aim_interfaces::msg::builder::Init_Chassis_chassis_yaw_offset();
}

}  // namespace auto_aim_interfaces

#endif  // AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__BUILDER_HPP_
