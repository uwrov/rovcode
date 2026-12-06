// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rov_msgs:msg/PinPwms.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWMS__BUILDER_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWMS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rov_msgs/msg/detail/pin_pwms__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rov_msgs
{

namespace msg
{

namespace builder
{

class Init_PinPwms_pins
{
public:
  explicit Init_PinPwms_pins(::rov_msgs::msg::PinPwms & msg)
  : msg_(msg)
  {}
  ::rov_msgs::msg::PinPwms pins(::rov_msgs::msg::PinPwms::_pins_type arg)
  {
    msg_.pins = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rov_msgs::msg::PinPwms msg_;
};

class Init_PinPwms_header
{
public:
  Init_PinPwms_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PinPwms_pins header(::rov_msgs::msg::PinPwms::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_PinPwms_pins(msg_);
  }

private:
  ::rov_msgs::msg::PinPwms msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rov_msgs::msg::PinPwms>()
{
  return rov_msgs::msg::builder::Init_PinPwms_header();
}

}  // namespace rov_msgs

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWMS__BUILDER_HPP_
