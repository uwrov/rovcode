// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from rov_msgs:msg/PinPwms.idl
// generated code does not contain a copyright notice

#ifndef ROV_MSGS__MSG__DETAIL__PIN_PWMS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define ROV_MSGS__MSG__DETAIL__PIN_PWMS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "rov_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "rov_msgs/msg/detail/pin_pwms__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace rov_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rov_msgs
cdr_serialize(
  const rov_msgs::msg::PinPwms & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rov_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  rov_msgs::msg::PinPwms & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rov_msgs
get_serialized_size(
  const rov_msgs::msg::PinPwms & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rov_msgs
max_serialized_size_PinPwms(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace rov_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rov_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rov_msgs, msg, PinPwms)();

#ifdef __cplusplus
}
#endif

#endif  // ROV_MSGS__MSG__DETAIL__PIN_PWMS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
