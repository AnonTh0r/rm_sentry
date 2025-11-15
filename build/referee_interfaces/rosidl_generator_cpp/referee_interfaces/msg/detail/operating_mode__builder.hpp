// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/OperatingMode.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/operating_mode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_OperatingMode_semi_auto
{
public:
  explicit Init_OperatingMode_semi_auto(::referee_interfaces::msg::OperatingMode & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::OperatingMode semi_auto(::referee_interfaces::msg::OperatingMode::_semi_auto_type arg)
  {
    msg_.semi_auto = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::OperatingMode msg_;
};

class Init_OperatingMode_full_auto
{
public:
  Init_OperatingMode_full_auto()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OperatingMode_semi_auto full_auto(::referee_interfaces::msg::OperatingMode::_full_auto_type arg)
  {
    msg_.full_auto = std::move(arg);
    return Init_OperatingMode_semi_auto(msg_);
  }

private:
  ::referee_interfaces::msg::OperatingMode msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::OperatingMode>()
{
  return referee_interfaces::msg::builder::Init_OperatingMode_full_auto();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__BUILDER_HPP_
