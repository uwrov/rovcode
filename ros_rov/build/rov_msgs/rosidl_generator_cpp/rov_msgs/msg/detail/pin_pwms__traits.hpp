// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rov_msgs:msg/PinPwms.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWMS__TRAITS_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWMS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rov_msgs/msg/detail/pin_pwms__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'pins'
#include "rov_msgs/msg/detail/pin_pwm__traits.hpp"

namespace rov_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const PinPwms & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: pins
  {
    if (msg.pins.size() == 0) {
      out << "pins: []";
    } else {
      out << "pins: [";
      size_t pending_items = msg.pins.size();
      for (auto item : msg.pins) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PinPwms & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: pins
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pins.size() == 0) {
      out << "pins: []\n";
    } else {
      out << "pins:\n";
      for (auto item : msg.pins) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PinPwms & msg, bool use_flow_style = false)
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
  const rov_msgs::msg::PinPwms & msg,
  std::ostream & out, size_t indentation = 0)
{
  rov_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rov_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const rov_msgs::msg::PinPwms & msg)
{
  return rov_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rov_msgs::msg::PinPwms>()
{
  return "rov_msgs::msg::PinPwms";
}

template<>
inline const char * name<rov_msgs::msg::PinPwms>()
{
  return "rov_msgs/msg/PinPwms";
}

template<>
struct has_fixed_size<rov_msgs::msg::PinPwms>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rov_msgs::msg::PinPwms>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rov_msgs::msg::PinPwms>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWMS__TRAITS_HPP_
