// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/BasicHp.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/basic_hp__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_BasicHp_projectile_allowance_17mm
{
public:
  explicit Init_BasicHp_projectile_allowance_17mm(::referee_interfaces::msg::BasicHp & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::BasicHp projectile_allowance_17mm(::referee_interfaces::msg::BasicHp::_projectile_allowance_17mm_type arg)
  {
    msg_.projectile_allowance_17mm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::BasicHp msg_;
};

class Init_BasicHp_outpost_hp
{
public:
  explicit Init_BasicHp_outpost_hp(::referee_interfaces::msg::BasicHp & msg)
  : msg_(msg)
  {}
  Init_BasicHp_projectile_allowance_17mm outpost_hp(::referee_interfaces::msg::BasicHp::_outpost_hp_type arg)
  {
    msg_.outpost_hp = std::move(arg);
    return Init_BasicHp_projectile_allowance_17mm(msg_);
  }

private:
  ::referee_interfaces::msg::BasicHp msg_;
};

class Init_BasicHp_base_hp
{
public:
  explicit Init_BasicHp_base_hp(::referee_interfaces::msg::BasicHp & msg)
  : msg_(msg)
  {}
  Init_BasicHp_outpost_hp base_hp(::referee_interfaces::msg::BasicHp::_base_hp_type arg)
  {
    msg_.base_hp = std::move(arg);
    return Init_BasicHp_outpost_hp(msg_);
  }

private:
  ::referee_interfaces::msg::BasicHp msg_;
};

class Init_BasicHp_sentry_hp
{
public:
  Init_BasicHp_sentry_hp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BasicHp_base_hp sentry_hp(::referee_interfaces::msg::BasicHp::_sentry_hp_type arg)
  {
    msg_.sentry_hp = std::move(arg);
    return Init_BasicHp_base_hp(msg_);
  }

private:
  ::referee_interfaces::msg::BasicHp msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::BasicHp>()
{
  return referee_interfaces::msg::builder::Init_BasicHp_sentry_hp();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__BUILDER_HPP_
