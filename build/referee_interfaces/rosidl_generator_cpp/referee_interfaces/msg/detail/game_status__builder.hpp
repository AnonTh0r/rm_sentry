// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/GameStatus.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__GAME_STATUS__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__GAME_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/game_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_GameStatus_stage_remain_time
{
public:
  explicit Init_GameStatus_stage_remain_time(::referee_interfaces::msg::GameStatus & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::GameStatus stage_remain_time(::referee_interfaces::msg::GameStatus::_stage_remain_time_type arg)
  {
    msg_.stage_remain_time = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::GameStatus msg_;
};

class Init_GameStatus_game_progress
{
public:
  Init_GameStatus_game_progress()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GameStatus_stage_remain_time game_progress(::referee_interfaces::msg::GameStatus::_game_progress_type arg)
  {
    msg_.game_progress = std::move(arg);
    return Init_GameStatus_stage_remain_time(msg_);
  }

private:
  ::referee_interfaces::msg::GameStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::GameStatus>()
{
  return referee_interfaces::msg::builder::Init_GameStatus_game_progress();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__GAME_STATUS__BUILDER_HPP_
