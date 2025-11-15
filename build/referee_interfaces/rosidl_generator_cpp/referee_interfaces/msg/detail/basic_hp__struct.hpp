// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from referee_interfaces:msg/BasicHp.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__STRUCT_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__referee_interfaces__msg__BasicHp __attribute__((deprecated))
#else
# define DEPRECATED__referee_interfaces__msg__BasicHp __declspec(deprecated)
#endif

namespace referee_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BasicHp_
{
  using Type = BasicHp_<ContainerAllocator>;

  explicit BasicHp_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sentry_hp = 0;
      this->base_hp = 0;
      this->outpost_hp = 0;
      this->projectile_allowance_17mm = 0;
    }
  }

  explicit BasicHp_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sentry_hp = 0;
      this->base_hp = 0;
      this->outpost_hp = 0;
      this->projectile_allowance_17mm = 0;
    }
  }

  // field types and members
  using _sentry_hp_type =
    uint16_t;
  _sentry_hp_type sentry_hp;
  using _base_hp_type =
    uint16_t;
  _base_hp_type base_hp;
  using _outpost_hp_type =
    uint16_t;
  _outpost_hp_type outpost_hp;
  using _projectile_allowance_17mm_type =
    uint16_t;
  _projectile_allowance_17mm_type projectile_allowance_17mm;

  // setters for named parameter idiom
  Type & set__sentry_hp(
    const uint16_t & _arg)
  {
    this->sentry_hp = _arg;
    return *this;
  }
  Type & set__base_hp(
    const uint16_t & _arg)
  {
    this->base_hp = _arg;
    return *this;
  }
  Type & set__outpost_hp(
    const uint16_t & _arg)
  {
    this->outpost_hp = _arg;
    return *this;
  }
  Type & set__projectile_allowance_17mm(
    const uint16_t & _arg)
  {
    this->projectile_allowance_17mm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    referee_interfaces::msg::BasicHp_<ContainerAllocator> *;
  using ConstRawPtr =
    const referee_interfaces::msg::BasicHp_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::BasicHp_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::BasicHp_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__referee_interfaces__msg__BasicHp
    std::shared_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__referee_interfaces__msg__BasicHp
    std::shared_ptr<referee_interfaces::msg::BasicHp_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BasicHp_ & other) const
  {
    if (this->sentry_hp != other.sentry_hp) {
      return false;
    }
    if (this->base_hp != other.base_hp) {
      return false;
    }
    if (this->outpost_hp != other.outpost_hp) {
      return false;
    }
    if (this->projectile_allowance_17mm != other.projectile_allowance_17mm) {
      return false;
    }
    return true;
  }
  bool operator!=(const BasicHp_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BasicHp_

// alias to use template instance with default allocator
using BasicHp =
  referee_interfaces::msg::BasicHp_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__BASIC_HP__STRUCT_HPP_
