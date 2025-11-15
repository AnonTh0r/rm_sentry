// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/AllyBot.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/ally_bot__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_AllyBot_engineer_hp
{
public:
  explicit Init_AllyBot_engineer_hp(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::AllyBot engineer_hp(::referee_interfaces::msg::AllyBot::_engineer_hp_type arg)
  {
    msg_.engineer_hp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_engineer_position
{
public:
  explicit Init_AllyBot_engineer_position(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  Init_AllyBot_engineer_hp engineer_position(::referee_interfaces::msg::AllyBot::_engineer_position_type arg)
  {
    msg_.engineer_position = std::move(arg);
    return Init_AllyBot_engineer_hp(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_standard_4_hp
{
public:
  explicit Init_AllyBot_standard_4_hp(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  Init_AllyBot_engineer_position standard_4_hp(::referee_interfaces::msg::AllyBot::_standard_4_hp_type arg)
  {
    msg_.standard_4_hp = std::move(arg);
    return Init_AllyBot_engineer_position(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_standard_4_position
{
public:
  explicit Init_AllyBot_standard_4_position(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  Init_AllyBot_standard_4_hp standard_4_position(::referee_interfaces::msg::AllyBot::_standard_4_position_type arg)
  {
    msg_.standard_4_position = std::move(arg);
    return Init_AllyBot_standard_4_hp(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_standard_3_hp
{
public:
  explicit Init_AllyBot_standard_3_hp(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  Init_AllyBot_standard_4_position standard_3_hp(::referee_interfaces::msg::AllyBot::_standard_3_hp_type arg)
  {
    msg_.standard_3_hp = std::move(arg);
    return Init_AllyBot_standard_4_position(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_standard_3_position
{
public:
  explicit Init_AllyBot_standard_3_position(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  Init_AllyBot_standard_3_hp standard_3_position(::referee_interfaces::msg::AllyBot::_standard_3_position_type arg)
  {
    msg_.standard_3_position = std::move(arg);
    return Init_AllyBot_standard_3_hp(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_hero_hp
{
public:
  explicit Init_AllyBot_hero_hp(::referee_interfaces::msg::AllyBot & msg)
  : msg_(msg)
  {}
  Init_AllyBot_standard_3_position hero_hp(::referee_interfaces::msg::AllyBot::_hero_hp_type arg)
  {
    msg_.hero_hp = std::move(arg);
    return Init_AllyBot_standard_3_position(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

class Init_AllyBot_hero_position
{
public:
  Init_AllyBot_hero_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AllyBot_hero_hp hero_position(::referee_interfaces::msg::AllyBot::_hero_position_type arg)
  {
    msg_.hero_position = std::move(arg);
    return Init_AllyBot_hero_hp(msg_);
  }

private:
  ::referee_interfaces::msg::AllyBot msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::AllyBot>()
{
  return referee_interfaces::msg::builder::Init_AllyBot_hero_position();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__BUILDER_HPP_
