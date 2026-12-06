// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rov_msgs:msg/PinPwm.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWM__STRUCT_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rov_msgs__msg__PinPwm __attribute__((deprecated))
#else
# define DEPRECATED__rov_msgs__msg__PinPwm __declspec(deprecated)
#endif

namespace rov_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PinPwm_
{
  using Type = PinPwm_<ContainerAllocator>;

  explicit PinPwm_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0;
      this->value = 0;
    }
  }

  explicit PinPwm_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0;
      this->value = 0;
    }
  }

  // field types and members
  using _number_type =
    uint8_t;
  _number_type number;
  using _value_type =
    uint16_t;
  _value_type value;

  // setters for named parameter idiom
  Type & set__number(
    const uint8_t & _arg)
  {
    this->number = _arg;
    return *this;
  }
  Type & set__value(
    const uint16_t & _arg)
  {
    this->value = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rov_msgs::msg::PinPwm_<ContainerAllocator> *;
  using ConstRawPtr =
    const rov_msgs::msg::PinPwm_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rov_msgs::msg::PinPwm_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rov_msgs::msg::PinPwm_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rov_msgs__msg__PinPwm
    std::shared_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rov_msgs__msg__PinPwm
    std::shared_ptr<rov_msgs::msg::PinPwm_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PinPwm_ & other) const
  {
    if (this->number != other.number) {
      return false;
    }
    if (this->value != other.value) {
      return false;
    }
    return true;
  }
  bool operator!=(const PinPwm_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PinPwm_

// alias to use template instance with default allocator
using PinPwm =
  rov_msgs::msg::PinPwm_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rov_msgs

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWM__STRUCT_HPP_
