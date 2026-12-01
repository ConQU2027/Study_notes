// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from lr_interfaces:action/MoveToPoint.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
#include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "lr_interfaces/action/detail/move_to_point__functions.h"
#include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `target_position`
#include "geometry_msgs/msg/point.h"
// Member `target_position`
#include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_Goal__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_Goal__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_member_array[1] = {
  {
    "target_position",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_Goal, target_position),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_Goal",  // message name
  1,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_Goal),
  lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_Goal)() {
  lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  if (!lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_Goal__rosidl_typesupport_introspection_c__MoveToPoint_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `final_position`
// already included above
// #include "geometry_msgs/msg/point.h"
// Member `final_position`
// already included above
// #include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_Result__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_Result__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_member_array[2] = {
  {
    "final_position",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_Result, final_position),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "total_time_sec",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_Result, total_time_sec),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_Result",  // message name
  2,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_Result),
  lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_Result)() {
  lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  if (!lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_Result__rosidl_typesupport_introspection_c__MoveToPoint_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `current_position`
// already included above
// #include "geometry_msgs/msg/point.h"
// Member `current_position`
// already included above
// #include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"
// Member `current_velocity`
#include "geometry_msgs/msg/vector3.h"
// Member `current_velocity`
#include "geometry_msgs/msg/detail/vector3__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_Feedback__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_member_array[3] = {
  {
    "current_position",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_Feedback, current_position),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "current_velocity",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_Feedback, current_velocity),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "distance_to_target",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_Feedback, distance_to_target),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_Feedback",  // message name
  3,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_Feedback),
  lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_Feedback)() {
  lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Vector3)();
  if (!lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_Feedback__rosidl_typesupport_introspection_c__MoveToPoint_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "lr_interfaces/action/move_to_point.h"
// Member `goal`
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_SendGoal_Request__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_SendGoal_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Request),
  lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal_Request)() {
  lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_Goal)();
  if (!lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_SendGoal_Request__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_SendGoal_Response__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_SendGoal_Response, accepted),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Response),
  lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal_Response)() {
  lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_SendGoal_Response__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_members = {
  "lr_interfaces__action",  // service namespace
  "MoveToPoint_SendGoal",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Request_message_type_support_handle,
  NULL  // response message
  // lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_Response_message_type_support_handle
};

static rosidl_service_type_support_t lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_type_support_handle = {
  0,
  &lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal)() {
  if (!lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_SendGoal_Response)()->data;
  }

  return &lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_GetResult_Request__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_GetResult_Request),
  lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult_Request)() {
  lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_GetResult_Request__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "lr_interfaces/action/move_to_point.h"
// Member `result`
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_GetResult_Response__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_GetResult_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_GetResult_Response),
  lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult_Response)() {
  lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_Result)();
  if (!lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_GetResult_Response__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_members = {
  "lr_interfaces__action",  // service namespace
  "MoveToPoint_GetResult",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Request_message_type_support_handle,
  NULL  // response message
  // lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_Response_message_type_support_handle
};

static rosidl_service_type_support_t lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_type_support_handle = {
  0,
  &lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult)() {
  if (!lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_GetResult_Response)()->data;
  }

  return &lr_interfaces__action__detail__move_to_point__rosidl_typesupport_introspection_c__MoveToPoint_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"
// already included above
// #include "lr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "lr_interfaces/action/move_to_point.h"
// Member `feedback`
// already included above
// #include "lr_interfaces/action/detail/move_to_point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  lr_interfaces__action__MoveToPoint_FeedbackMessage__init(message_memory);
}

void lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_fini_function(void * message_memory)
{
  lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_FeedbackMessage, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(lr_interfaces__action__MoveToPoint_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_members = {
  "lr_interfaces__action",  // message namespace
  "MoveToPoint_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(lr_interfaces__action__MoveToPoint_FeedbackMessage),
  lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_member_array,  // message members
  lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_type_support_handle = {
  0,
  &lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_lr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_FeedbackMessage)() {
  lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, lr_interfaces, action, MoveToPoint_Feedback)();
  if (!lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &lr_interfaces__action__MoveToPoint_FeedbackMessage__rosidl_typesupport_introspection_c__MoveToPoint_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
