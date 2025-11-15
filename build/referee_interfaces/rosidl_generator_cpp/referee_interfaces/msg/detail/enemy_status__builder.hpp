// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/EnemyStatus.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/enemy_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_EnemyStatus_outpost_hp
{
public:
  explicit Init_EnemyStatus_outpost_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::EnemyStatus outpost_hp(::referee_interfaces::msg::EnemyStatus::_outpost_hp_type arg)
  {
    msg_.outpost_hp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_base_hp
{
public:
  explicit Init_EnemyStatus_base_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_outpost_hp base_hp(::referee_interfaces::msg::EnemyStatus::_base_hp_type arg)
  {
    msg_.base_hp = std::move(arg);
    return Init_EnemyStatus_outpost_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_sentry_hp
{
public:
  explicit Init_EnemyStatus_sentry_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_base_hp sentry_hp(::referee_interfaces::msg::EnemyStatus::_sentry_hp_type arg)
  {
    msg_.sentry_hp = std::move(arg);
    return Init_EnemyStatus_base_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_sentry_position
{
public:
  explicit Init_EnemyStatus_sentry_position(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_sentry_hp sentry_position(::referee_interfaces::msg::EnemyStatus::_sentry_position_type arg)
  {
    msg_.sentry_position = std::move(arg);
    return Init_EnemyStatus_sentry_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_engineer_hp
{
public:
  explicit Init_EnemyStatus_engineer_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_sentry_position engineer_hp(::referee_interfaces::msg::EnemyStatus::_engineer_hp_type arg)
  {
    msg_.engineer_hp = std::move(arg);
    return Init_EnemyStatus_sentry_position(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_engineer_position
{
public:
  explicit Init_EnemyStatus_engineer_position(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_engineer_hp engineer_position(::referee_interfaces::msg::EnemyStatus::_engineer_position_type arg)
  {
    msg_.engineer_position = std::move(arg);
    return Init_EnemyStatus_engineer_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_standard_4_hp
{
public:
  explicit Init_EnemyStatus_standard_4_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_engineer_position standard_4_hp(::referee_interfaces::msg::EnemyStatus::_standard_4_hp_type arg)
  {
    msg_.standard_4_hp = std::move(arg);
    return Init_EnemyStatus_engineer_position(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_standard_4_position
{
public:
  explicit Init_EnemyStatus_standard_4_position(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_standard_4_hp standard_4_position(::referee_interfaces::msg::EnemyStatus::_standard_4_position_type arg)
  {
    msg_.standard_4_position = std::move(arg);
    return Init_EnemyStatus_standard_4_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_standard_3_hp
{
public:
  explicit Init_EnemyStatus_standard_3_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_standard_4_position standard_3_hp(::referee_interfaces::msg::EnemyStatus::_standard_3_hp_type arg)
  {
    msg_.standard_3_hp = std::move(arg);
    return Init_EnemyStatus_standard_4_position(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_standard_3_position
{
public:
  explicit Init_EnemyStatus_standard_3_position(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_standard_3_hp standard_3_position(::referee_interfaces::msg::EnemyStatus::_standard_3_position_type arg)
  {
    msg_.standard_3_position = std::move(arg);
    return Init_EnemyStatus_standard_3_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_hero_hp
{
public:
  explicit Init_EnemyStatus_hero_hp(::referee_interfaces::msg::EnemyStatus & msg)
  : msg_(msg)
  {}
  Init_EnemyStatus_standard_3_position hero_hp(::referee_interfaces::msg::EnemyStatus::_hero_hp_type arg)
  {
    msg_.hero_hp = std::move(arg);
    return Init_EnemyStatus_standard_3_position(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

class Init_EnemyStatus_hero_position
{
public:
  Init_EnemyStatus_hero_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EnemyStatus_hero_hp hero_position(::referee_interfaces::msg::EnemyStatus::_hero_position_type arg)
  {
    msg_.hero_position = std::move(arg);
    return Init_EnemyStatus_hero_hp(msg_);
  }

private:
  ::referee_interfaces::msg::EnemyStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::EnemyStatus>()
{
  return referee_interfaces::msg::builder::Init_EnemyStatus_hero_position();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__ENEMY_STATUS__BUILDER_HPP_
