// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from lr_interfaces:action/MoveToPoint.idl
// generated code does not contain a copyright notice

#ifndef LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__STRUCT_H_
#define LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'target_position'
#include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_Goal
{
  /// 目标位置 (x, y)
  geometry_msgs__msg__Point target_position;
} lr_interfaces__action__MoveToPoint_Goal;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_Goal.
typedef struct lr_interfaces__action__MoveToPoint_Goal__Sequence
{
  lr_interfaces__action__MoveToPoint_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'final_position'
// already included above
// #include "geometry_msgs/msg/detail/point__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_Result
{
  /// 最终停止的位置
  geometry_msgs__msg__Point final_position;
  /// 任务总耗时 (用时间代替天数更通用)
  double total_time_sec;
} lr_interfaces__action__MoveToPoint_Result;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_Result.
typedef struct lr_interfaces__action__MoveToPoint_Result__Sequence
{
  lr_interfaces__action__MoveToPoint_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'current_position'
// already included above
// #include "geometry_msgs/msg/detail/point__struct.h"
// Member 'current_velocity'
#include "geometry_msgs/msg/detail/vector3__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_Feedback
{
  /// 实时位置 (x, y)
  geometry_msgs__msg__Point current_position;
  /// 实时速度向量 (vx, vy)
  geometry_msgs__msg__Vector3 current_velocity;
  /// 距离目标点的剩余距离
  double distance_to_target;
} lr_interfaces__action__MoveToPoint_Feedback;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_Feedback.
typedef struct lr_interfaces__action__MoveToPoint_Feedback__Sequence
{
  lr_interfaces__action__MoveToPoint_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "lr_interfaces/action/detail/move_to_point__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  lr_interfaces__action__MoveToPoint_Goal goal;
} lr_interfaces__action__MoveToPoint_SendGoal_Request;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_SendGoal_Request.
typedef struct lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence
{
  lr_interfaces__action__MoveToPoint_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} lr_interfaces__action__MoveToPoint_SendGoal_Response;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_SendGoal_Response.
typedef struct lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence
{
  lr_interfaces__action__MoveToPoint_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} lr_interfaces__action__MoveToPoint_GetResult_Request;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_GetResult_Request.
typedef struct lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence
{
  lr_interfaces__action__MoveToPoint_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_GetResult_Response
{
  int8_t status;
  lr_interfaces__action__MoveToPoint_Result result;
} lr_interfaces__action__MoveToPoint_GetResult_Response;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_GetResult_Response.
typedef struct lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence
{
  lr_interfaces__action__MoveToPoint_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "lr_interfaces/action/detail/move_to_point__struct.h"

/// Struct defined in action/MoveToPoint in the package lr_interfaces.
typedef struct lr_interfaces__action__MoveToPoint_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  lr_interfaces__action__MoveToPoint_Feedback feedback;
} lr_interfaces__action__MoveToPoint_FeedbackMessage;

// Struct for a sequence of lr_interfaces__action__MoveToPoint_FeedbackMessage.
typedef struct lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence
{
  lr_interfaces__action__MoveToPoint_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // LR_INTERFACES__ACTION__DETAIL__MOVE_TO_POINT__STRUCT_H_
