// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rov_msgs:msg/PinPwm.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWM__TRAITS_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rov_msgs/msg/detail/pin_pwm__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rov_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const PinPwm & msg,
  std::ostream & out)
{
  out << "{";
  // member: number
  {
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << ", ";
  }

  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PinPwm & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << "\n";
  }

  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PinPwm & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace rov_msgs

namespace rosidl_generator_traits
{

[[deprecated("use rov_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rov_msgs::msg::PinPwm & msg,
  std::ostream & out, size_t indentation = 0)
{
  rov_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rov_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const rov_msgs::msg::PinPwm & msg)
{
  return rov_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rov_msgs::msg::PinPwm>()
{
  return "rov_msgs::msg::PinPwm";
}

template<>
inline const char * name<rov_msgs::msg::PinPwm>()
{
  return "rov_msgs/msg/PinPwm";
}

template<>
struct has_fixed_size<rov_msgs::msg::PinPwm>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<rov_msgs::msg::PinPwm>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<rov_msgs::msg::PinPwm>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWM__TRAITS_HPP_
