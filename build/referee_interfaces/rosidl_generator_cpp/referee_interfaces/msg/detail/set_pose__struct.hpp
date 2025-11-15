// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from referee_interfaces:msg/SetPose.idl
// generated code does not contain a copyright notice

#ifndef REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__STRUCT_HPP_
#define REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__referee_interfaces__msg__SetPose __attribute__((deprecated))
#else
# define DEPRECATED__referee_interfaces__msg__SetPose __declspec(deprecated)
#endif

namespace referee_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SetPose_
{
  using Type = SetPose_<ContainerAllocator>;

  explicit SetPose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->patrol_pose = 0;
      this->attack_pose = 0;
      this->defence_pose = 0;
      this->pose = 0;
    }
  }

  explicit SetPose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->patrol_pose = 0;
      this->attack_pose = 0;
      this->defence_pose = 0;
      this->pose = 0;
    }
  }

  // field types and members
  using _patrol_pose_type =
    uint8_t;
  _patrol_pose_type patrol_pose;
  using _attack_pose_type =
    uint8_t;
  _attack_pose_type attack_pose;
  using _defence_pose_type =
    uint8_t;
  _defence_pose_type defence_pose;
  using _pose_type =
    uint8_t;
  _pose_type pose;

  // setters for named parameter idiom
  Type & set__patrol_pose(
    const uint8_t & _arg)
  {
    this->patrol_pose = _arg;
    return *this;
  }
  Type & set__attack_pose(
    const uint8_t & _arg)
  {
    this->attack_pose = _arg;
    return *this;
  }
  Type & set__defence_pose(
    const uint8_t & _arg)
  {
    this->defence_pose = _arg;
    return *this;
  }
  Type & set__pose(
    const uint8_t & _arg)
  {
    this->pose = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    referee_interfaces::msg::SetPose_<ContainerAllocator> *;
  using ConstRawPtr =
    const referee_interfaces::msg::SetPose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::SetPose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      referee_interfaces::msg::SetPose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__referee_interfaces__msg__SetPose
    std::shared_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__referee_interfaces__msg__SetPose
    std::shared_ptr<referee_interfaces::msg::SetPose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetPose_ & other) const
  {
    if (this->patrol_pose != other.patrol_pose) {
      return false;
    }
    if (this->attack_pose != other.attack_pose) {
      return false;
    }
    if (this->defence_pose != other.defence_pose) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetPose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetPose_

// alias to use template instance with default allocator
using SetPose =
  referee_interfaces::msg::SetPose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace referee_interfaces

#endif  // REFEREE_INTERFACES__MSG__DETAIL__SET_POSE__STRUCT_HPP_
