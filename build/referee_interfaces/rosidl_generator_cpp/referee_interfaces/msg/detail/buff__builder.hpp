// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/Buff.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__BUFF__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__BUFF__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/buff__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_Buff_remaining_energy
{
public:
  explicit Init_Buff_remaining_energy(::referee_interfaces::msg::Buff & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::Buff remaining_energy(::referee_interfaces::msg::Buff::_remaining_energy_type arg)
  {
    msg_.remaining_energy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::Buff msg_;
};

class Init_Buff_attack_buff
{
public:
  explicit Init_Buff_attack_buff(::referee_interfaces::msg::Buff & msg)
  : msg_(msg)
  {}
  Init_Buff_remaining_energy attack_buff(::referee_interfaces::msg::Buff::_attack_buff_type arg)
  {
    msg_.attack_buff = std::move(arg);
    return Init_Buff_remaining_energy(msg_);
  }

private:
  ::referee_interfaces::msg::Buff msg_;
};

class Init_Buff_vulnerability_buff
{
public:
  explicit Init_Buff_vulnerability_buff(::referee_interfaces::msg::Buff & msg)
  : msg_(msg)
  {}
  Init_Buff_attack_buff vulnerability_buff(::referee_interfaces::msg::Buff::_vulnerability_buff_type arg)
  {
    msg_.vulnerability_buff = std::move(arg);
    return Init_Buff_attack_buff(msg_);
  }

private:
  ::referee_interfaces::msg::Buff msg_;
};

class Init_Buff_defence_buff
{
public:
  explicit Init_Buff_defence_buff(::referee_interfaces::msg::Buff & msg)
  : msg_(msg)
  {}
  Init_Buff_vulnerability_buff defence_buff(::referee_interfaces::msg::Buff::_defence_buff_type arg)
  {
    msg_.defence_buff = std::move(arg);
    return Init_Buff_vulnerability_buff(msg_);
  }

private:
  ::referee_interfaces::msg::Buff msg_;
};

class Init_Buff_cooling_buff
{
public:
  explicit Init_Buff_cooling_buff(::referee_interfaces::msg::Buff & msg)
  : msg_(msg)
  {}
  Init_Buff_defence_buff cooling_buff(::referee_interfaces::msg::Buff::_cooling_buff_type arg)
  {
    msg_.cooling_buff = std::move(arg);
    return Init_Buff_defence_buff(msg_);
  }

private:
  ::referee_interfaces::msg::Buff msg_;
};

class Init_Buff_recovery_buff
{
public:
  Init_Buff_recovery_buff()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Buff_cooling_buff recovery_buff(::referee_interfaces::msg::Buff::_recovery_buff_type arg)
  {
    msg_.recovery_buff = std::move(arg);
    return Init_Buff_cooling_buff(msg_);
  }

private:
  ::referee_interfaces::msg::Buff msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::Buff>()
{
  return referee_interfaces::msg::builder::Init_Buff_recovery_buff();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__BUFF__BUILDER_HPP_
