// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from auto_aim_interfaces:msg/Chassis.idl
// generated code does not contain a copyright notice

#ifndef AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__STRUCT_HPP_
#define AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__auto_aim_interfaces__msg__Chassis __attribute__((deprecated))
#else
# define DEPRECATED__auto_aim_interfaces__msg__Chassis __declspec(deprecated)
#endif

namespace auto_aim_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Chassis_
{
  using Type = Chassis_<ContainerAllocator>;

  explicit Chassis_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->chassis_yaw_offset = 0.0f;
      this->damaged_armor_id = 0;
    }
  }

  explicit Chassis_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->chassis_yaw_offset = 0.0f;
      this->damaged_armor_id = 0;
    }
  }

  // field types and members
  using _chassis_yaw_offset_type =
    float;
  _chassis_yaw_offset_type chassis_yaw_offset;
  using _damaged_armor_id_type =
    uint8_t;
  _damaged_armor_id_type damaged_armor_id;

  // setters for named parameter idiom
  Type & set__chassis_yaw_offset(
    const float & _arg)
  {
    this->chassis_yaw_offset = _arg;
    return *this;
  }
  Type & set__damaged_armor_id(
    const uint8_t & _arg)
  {
    this->damaged_armor_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    auto_aim_interfaces::msg::Chassis_<ContainerAllocator> *;
  using ConstRawPtr =
    const auto_aim_interfaces::msg::Chassis_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      auto_aim_interfaces::msg::Chassis_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      auto_aim_interfaces::msg::Chassis_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__auto_aim_interfaces__msg__Chassis
    std::shared_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__auto_aim_interfaces__msg__Chassis
    std::shared_ptr<auto_aim_interfaces::msg::Chassis_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Chassis_ & other) const
  {
    if (this->chassis_yaw_offset != other.chassis_yaw_offset) {
      return false;
    }
    if (this->damaged_armor_id != other.damaged_armor_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const Chassis_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Chassis_

// alias to use template instance with default allocator
using Chassis =
  auto_aim_interfaces::msg::Chassis_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace auto_aim_interfaces

#endif  // AUTO_AIM_INTERFACES__MSG__DETAIL__CHASSIS__STRUCT_HPP_
