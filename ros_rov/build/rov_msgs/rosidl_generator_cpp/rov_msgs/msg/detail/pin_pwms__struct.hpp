// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rov_msgs:msg/PinPwms.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWMS__STRUCT_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWMS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'pins'
#include "rov_msgs/msg/detail/pin_pwm__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rov_msgs__msg__PinPwms __attribute__((deprecated))
#else
# define DEPRECATED__rov_msgs__msg__PinPwms __declspec(deprecated)
#endif

namespace rov_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PinPwms_
{
  using Type = PinPwms_<ContainerAllocator>;

  explicit PinPwms_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit PinPwms_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _pins_type =
    std::vector<rov_msgs::msg::PinPwm_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<rov_msgs::msg::PinPwm_<ContainerAllocator>>>;
  _pins_type pins;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__pins(
    const std::vector<rov_msgs::msg::PinPwm_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<rov_msgs::msg::PinPwm_<ContainerAllocator>>> & _arg)
  {
    this->pins = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rov_msgs::msg::PinPwms_<ContainerAllocator> *;
  using ConstRawPtr =
    const rov_msgs::msg::PinPwms_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rov_msgs::msg::PinPwms_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rov_msgs::msg::PinPwms_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rov_msgs__msg__PinPwms
    std::shared_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rov_msgs__msg__PinPwms
    std::shared_ptr<rov_msgs::msg::PinPwms_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PinPwms_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->pins != other.pins) {
      return false;
    }
    return true;
  }
  bool operator!=(const PinPwms_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PinPwms_

// alias to use template instance with default allocator
using PinPwms =
  rov_msgs::msg::PinPwms_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rov_msgs

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWMS__STRUCT_HPP_
