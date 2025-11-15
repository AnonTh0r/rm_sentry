// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from referee_interfaces:msg/AllyBot.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__STRUCT_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'hero_position'
// Member 'standard_3_position'
// Member 'standard_4_position'
// Member 'engineer_position'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__referee_interfaces__msg__AllyBot __attribute__((deprecated))
#else
# define DEPRECATED__referee_interfaces__msg__AllyBot __declspec(deprecated)
#endif

namespace referee_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct AllyBot_
{
  using Type = AllyBot_<ContainerAllocator>;

  explicit AllyBot_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : hero_position(_init),
    standard_3_position(_init),
    standard_4_position(_init),
    engineer_position(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->hero_hp = 0;
      this->standard_3_hp = 0;
      this->standard_4_hp = 0;
      this->engineer_hp = 0;
    }
  }

  explicit AllyBot_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : hero_position(_alloc, _init),
    standard_3_position(_alloc, _init),
    standard_4_position(_alloc, _init),
    engineer_position(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->hero_hp = 0;
      this->standard_3_hp = 0;
      this->standard_4_hp = 0;
      this->engineer_hp = 0;
    }
  }

  // field types and members
  using _hero_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _hero_position_type hero_position;
  using _hero_hp_type =
    uint16_t;
  _hero_hp_type hero_hp;
  using _standard_3_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _standard_3_position_type standard_3_position;
  using _standard_3_hp_type =
    uint16_t;
  _standard_3_hp_type standard_3_hp;
  using _standard_4_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _standard_4_position_type standard_4_position;
  using _standard_4_hp_type =
    uint16_t;
  _standard_4_hp_type standard_4_hp;
  using _engineer_position_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _engineer_position_type engineer_position;
  using _engineer_hp_type =
    uint16_t;
  _engineer_hp_type engineer_hp;

  // setters for named parameter idiom
  Type & set__hero_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->hero_position = _arg;
    return *this;
  }
  Type & set__hero_hp(
    const uint16_t & _arg)
  {
    this->hero_hp = _arg;
    return *this;
  }
  Type & set__standard_3_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->standard_3_position = _arg;
    return *this;
  }
  Type & set__standard_3_hp(
    const uint16_t & _arg)
  {
    this->standard_3_hp = _arg;
    return *this;
  }
  Type & set__standard_4_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->standard_4_position = _arg;
    return *this;
  }
  Type & set__standard_4_hp(
    const uint16_t & _arg)
  {
    this->standard_4_hp = _arg;
    return *this;
  }
  Type & set__engineer_position(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->engineer_position = _arg;
    return *this;
  }
  Type & set__engineer_hp(
    const uint16_t & _arg)
  {
    this->engineer_hp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    referee_interfaces::msg::AllyBot_<ContainerAllocator> *;
  using ConstRawPtr =
    const referee_interfaces::msg::AllyBot_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::AllyBot_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::AllyBot_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__referee_interfaces__msg__AllyBot
    std::shared_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__referee_interfaces__msg__AllyBot
    std::shared_ptr<referee_interfaces::msg::AllyBot_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AllyBot_ & other) const
  {
    if (this->hero_position != other.hero_position) {
      return false;
    }
    if (this->hero_hp != other.hero_hp) {
      return false;
    }
    if (this->standard_3_position != other.standard_3_position) {
      return false;
    }
    if (this->standard_3_hp != other.standard_3_hp) {
      return false;
    }
    if (this->standard_4_position != other.standard_4_position) {
      return false;
    }
    if (this->standard_4_hp != other.standard_4_hp) {
      return false;
    }
    if (this->engineer_position != other.engineer_position) {
      return false;
    }
    if (this->engineer_hp != other.engineer_hp) {
      return false;
    }
    return true;
  }
  bool operator!=(const AllyBot_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AllyBot_

// alias to use template instance with default allocator
using AllyBot =
  referee_interfaces::msg::AllyBot_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__ALLY_BOT__STRUCT_HPP_
