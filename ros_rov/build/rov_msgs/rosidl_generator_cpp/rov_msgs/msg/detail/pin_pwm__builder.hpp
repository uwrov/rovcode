// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rov_msgs:msg/PinPwm.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWM__BUILDER_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rov_msgs/msg/detail/pin_pwm__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rov_msgs
{

namespace msg
{

namespace builder
{

class Init_PinPwm_value
{
public:
  explicit Init_PinPwm_value(::rov_msgs::msg::PinPwm & msg)
  : msg_(msg)
  {}
  ::rov_msgs::msg::PinPwm value(::rov_msgs::msg::PinPwm::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rov_msgs::msg::PinPwm msg_;
};

class Init_PinPwm_number
{
public:
  Init_PinPwm_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PinPwm_value number(::rov_msgs::msg::PinPwm::_number_type arg)
  {
    msg_.number = std::move(arg);
    return Init_PinPwm_value(msg_);
  }

private:
  ::rov_msgs::msg::PinPwm msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rov_msgs::msg::PinPwm>()
{
  return rov_msgs::msg::builder::Init_PinPwm_number();
}

}  // namespace rov_msgs

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWM__BUILDER_HPP_
