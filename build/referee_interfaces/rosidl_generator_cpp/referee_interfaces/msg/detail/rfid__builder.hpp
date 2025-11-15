// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from referee_interfaces:msg/Rfid.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__RFID__BUILDER_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__RFID__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "referee_interfaces/msg/detail/rfid__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace referee_interfaces
{

namespace msg
{

namespace builder
{

class Init_Rfid_center_gain_point
{
public:
  explicit Init_Rfid_center_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  ::referee_interfaces::msg::Rfid center_gain_point(::referee_interfaces::msg::Rfid::_center_gain_point_type arg)
  {
    msg_.center_gain_point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_big_resource_island
{
public:
  explicit Init_Rfid_enemy_big_resource_island(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_center_gain_point enemy_big_resource_island(::referee_interfaces::msg::Rfid::_enemy_big_resource_island_type arg)
  {
    msg_.enemy_big_resource_island = std::move(arg);
    return Init_Rfid_center_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_big_resource_island
{
public:
  explicit Init_Rfid_friendly_big_resource_island(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_big_resource_island friendly_big_resource_island(::referee_interfaces::msg::Rfid::_friendly_big_resource_island_type arg)
  {
    msg_.friendly_big_resource_island = std::move(arg);
    return Init_Rfid_enemy_big_resource_island(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_supply_zone_exchange
{
public:
  explicit Init_Rfid_friendly_supply_zone_exchange(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_big_resource_island friendly_supply_zone_exchange(::referee_interfaces::msg::Rfid::_friendly_supply_zone_exchange_type arg)
  {
    msg_.friendly_supply_zone_exchange = std::move(arg);
    return Init_Rfid_friendly_big_resource_island(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_supply_zone_non_exchange
{
public:
  explicit Init_Rfid_friendly_supply_zone_non_exchange(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_supply_zone_exchange friendly_supply_zone_non_exchange(::referee_interfaces::msg::Rfid::_friendly_supply_zone_non_exchange_type arg)
  {
    msg_.friendly_supply_zone_non_exchange = std::move(arg);
    return Init_Rfid_friendly_supply_zone_exchange(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_outpost_gain_point
{
public:
  explicit Init_Rfid_friendly_outpost_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_supply_zone_non_exchange friendly_outpost_gain_point(::referee_interfaces::msg::Rfid::_friendly_outpost_gain_point_type arg)
  {
    msg_.friendly_outpost_gain_point = std::move(arg);
    return Init_Rfid_friendly_supply_zone_non_exchange(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_fortress_gain_point
{
public:
  explicit Init_Rfid_friendly_fortress_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_outpost_gain_point friendly_fortress_gain_point(::referee_interfaces::msg::Rfid::_friendly_fortress_gain_point_type arg)
  {
    msg_.friendly_fortress_gain_point = std::move(arg);
    return Init_Rfid_friendly_outpost_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_highway_upper_gain_point
{
public:
  explicit Init_Rfid_enemy_highway_upper_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_fortress_gain_point enemy_highway_upper_gain_point(::referee_interfaces::msg::Rfid::_enemy_highway_upper_gain_point_type arg)
  {
    msg_.enemy_highway_upper_gain_point = std::move(arg);
    return Init_Rfid_friendly_fortress_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_highway_lower_gain_point
{
public:
  explicit Init_Rfid_enemy_highway_lower_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_highway_upper_gain_point enemy_highway_lower_gain_point(::referee_interfaces::msg::Rfid::_enemy_highway_lower_gain_point_type arg)
  {
    msg_.enemy_highway_lower_gain_point = std::move(arg);
    return Init_Rfid_enemy_highway_upper_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_highway_upper_gain_point
{
public:
  explicit Init_Rfid_friendly_highway_upper_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_highway_lower_gain_point friendly_highway_upper_gain_point(::referee_interfaces::msg::Rfid::_friendly_highway_upper_gain_point_type arg)
  {
    msg_.friendly_highway_upper_gain_point = std::move(arg);
    return Init_Rfid_enemy_highway_lower_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_highway_lower_gain_point
{
public:
  explicit Init_Rfid_friendly_highway_lower_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_highway_upper_gain_point friendly_highway_lower_gain_point(::referee_interfaces::msg::Rfid::_friendly_highway_lower_gain_point_type arg)
  {
    msg_.friendly_highway_lower_gain_point = std::move(arg);
    return Init_Rfid_friendly_highway_upper_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_central_highland_upper_gain_point
{
public:
  explicit Init_Rfid_enemy_central_highland_upper_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_highway_lower_gain_point enemy_central_highland_upper_gain_point(::referee_interfaces::msg::Rfid::_enemy_central_highland_upper_gain_point_type arg)
  {
    msg_.enemy_central_highland_upper_gain_point = std::move(arg);
    return Init_Rfid_friendly_highway_lower_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_central_highland_lower_gain_point
{
public:
  explicit Init_Rfid_enemy_central_highland_lower_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_central_highland_upper_gain_point enemy_central_highland_lower_gain_point(::referee_interfaces::msg::Rfid::_enemy_central_highland_lower_gain_point_type arg)
  {
    msg_.enemy_central_highland_lower_gain_point = std::move(arg);
    return Init_Rfid_enemy_central_highland_upper_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_central_highland_upper_gain_point
{
public:
  explicit Init_Rfid_friendly_central_highland_upper_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_central_highland_lower_gain_point friendly_central_highland_upper_gain_point(::referee_interfaces::msg::Rfid::_friendly_central_highland_upper_gain_point_type arg)
  {
    msg_.friendly_central_highland_upper_gain_point = std::move(arg);
    return Init_Rfid_enemy_central_highland_lower_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_central_highland_lower_gain_point
{
public:
  explicit Init_Rfid_friendly_central_highland_lower_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_central_highland_upper_gain_point friendly_central_highland_lower_gain_point(::referee_interfaces::msg::Rfid::_friendly_central_highland_lower_gain_point_type arg)
  {
    msg_.friendly_central_highland_lower_gain_point = std::move(arg);
    return Init_Rfid_friendly_central_highland_upper_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_fly_ramp_back_gain_point
{
public:
  explicit Init_Rfid_enemy_fly_ramp_back_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_central_highland_lower_gain_point enemy_fly_ramp_back_gain_point(::referee_interfaces::msg::Rfid::_enemy_fly_ramp_back_gain_point_type arg)
  {
    msg_.enemy_fly_ramp_back_gain_point = std::move(arg);
    return Init_Rfid_friendly_central_highland_lower_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_fly_ramp_front_gain_point
{
public:
  explicit Init_Rfid_enemy_fly_ramp_front_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_fly_ramp_back_gain_point enemy_fly_ramp_front_gain_point(::referee_interfaces::msg::Rfid::_enemy_fly_ramp_front_gain_point_type arg)
  {
    msg_.enemy_fly_ramp_front_gain_point = std::move(arg);
    return Init_Rfid_enemy_fly_ramp_back_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_fly_ramp_back_gain_point
{
public:
  explicit Init_Rfid_friendly_fly_ramp_back_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_fly_ramp_front_gain_point friendly_fly_ramp_back_gain_point(::referee_interfaces::msg::Rfid::_friendly_fly_ramp_back_gain_point_type arg)
  {
    msg_.friendly_fly_ramp_back_gain_point = std::move(arg);
    return Init_Rfid_enemy_fly_ramp_front_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_fly_ramp_front_gain_point
{
public:
  explicit Init_Rfid_friendly_fly_ramp_front_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_fly_ramp_back_gain_point friendly_fly_ramp_front_gain_point(::referee_interfaces::msg::Rfid::_friendly_fly_ramp_front_gain_point_type arg)
  {
    msg_.friendly_fly_ramp_front_gain_point = std::move(arg);
    return Init_Rfid_friendly_fly_ramp_back_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_trapezoidal_highland_gain_point
{
public:
  explicit Init_Rfid_enemy_trapezoidal_highland_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_fly_ramp_front_gain_point enemy_trapezoidal_highland_gain_point(::referee_interfaces::msg::Rfid::_enemy_trapezoidal_highland_gain_point_type arg)
  {
    msg_.enemy_trapezoidal_highland_gain_point = std::move(arg);
    return Init_Rfid_friendly_fly_ramp_front_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_friendly_trapezoidal_highland_gain_point
{
public:
  explicit Init_Rfid_friendly_trapezoidal_highland_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_trapezoidal_highland_gain_point friendly_trapezoidal_highland_gain_point(::referee_interfaces::msg::Rfid::_friendly_trapezoidal_highland_gain_point_type arg)
  {
    msg_.friendly_trapezoidal_highland_gain_point = std::move(arg);
    return Init_Rfid_enemy_trapezoidal_highland_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_enemy_central_highland_gain_point
{
public:
  explicit Init_Rfid_enemy_central_highland_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_friendly_trapezoidal_highland_gain_point enemy_central_highland_gain_point(::referee_interfaces::msg::Rfid::_enemy_central_highland_gain_point_type arg)
  {
    msg_.enemy_central_highland_gain_point = std::move(arg);
    return Init_Rfid_friendly_trapezoidal_highland_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_central_highland_gain_point
{
public:
  explicit Init_Rfid_central_highland_gain_point(::referee_interfaces::msg::Rfid & msg)
  : msg_(msg)
  {}
  Init_Rfid_enemy_central_highland_gain_point central_highland_gain_point(::referee_interfaces::msg::Rfid::_central_highland_gain_point_type arg)
  {
    msg_.central_highland_gain_point = std::move(arg);
    return Init_Rfid_enemy_central_highland_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

class Init_Rfid_base_gain_point
{
public:
  Init_Rfid_base_gain_point()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Rfid_central_highland_gain_point base_gain_point(::referee_interfaces::msg::Rfid::_base_gain_point_type arg)
  {
    msg_.base_gain_point = std::move(arg);
    return Init_Rfid_central_highland_gain_point(msg_);
  }

private:
  ::referee_interfaces::msg::Rfid msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::referee_interfaces::msg::Rfid>()
{
  return referee_interfaces::msg::builder::Init_Rfid_base_gain_point();
}

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__RFID__BUILDER_HPP_
