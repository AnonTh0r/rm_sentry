// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from referee_interfaces:msg/OperatingMode.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__STRUCT_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__referee_interfaces__msg__OperatingMode __attribute__((deprecated))
#else
# define DEPRECATED__referee_interfaces__msg__OperatingMode __declspec(deprecated)
#endif

namespace referee_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct OperatingMode_
{
  using Type = OperatingMode_<ContainerAllocator>;

  explicit OperatingMode_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->full_auto = 0;
      this->semi_auto = 0;
    }
  }

  explicit OperatingMode_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->full_auto = 0;
      this->semi_auto = 0;
    }
  }

  // field types and members
  using _full_auto_type =
    uint8_t;
  _full_auto_type full_auto;
  using _semi_auto_type =
    uint8_t;
  _semi_auto_type semi_auto;

  // setters for named parameter idiom
  Type & set__full_auto(
    const uint8_t & _arg)
  {
    this->full_auto = _arg;
    return *this;
  }
  Type & set__semi_auto(
    const uint8_t & _arg)
  {
    this->semi_auto = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    referee_interfaces::msg::OperatingMode_<ContainerAllocator> *;
  using ConstRawPtr =
    const referee_interfaces::msg::OperatingMode_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::OperatingMode_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::OperatingMode_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__referee_interfaces__msg__OperatingMode
    std::shared_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__referee_interfaces__msg__OperatingMode
    std::shared_ptr<referee_interfaces::msg::OperatingMode_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const OperatingMode_ & other) const
  {
    if (this->full_auto != other.full_auto) {
      return false;
    }
    if (this->semi_auto != other.semi_auto) {
      return false;
    }
    return true;
  }
  bool operator!=(const OperatingMode_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct OperatingMode_

// alias to use template instance with default allocator
using OperatingMode =
  referee_interfaces::msg::OperatingMode_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__OPERATING_MODE__STRUCT_HPP_
