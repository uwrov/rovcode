# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target rov_msgs::rov_msgs
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${rov_msgs_TARGETS}.
if(rov_msgs_TARGETS AND NOT TARGET rov_msgs::rov_msgs)
  add_library(rov_msgs::rov_msgs INTERFACE IMPORTED)
  set_target_properties(rov_msgs::rov_msgs PROPERTIES
    INTERFACE_LINK_LIBRARIES "${rov_msgs_TARGETS}")
endif()
