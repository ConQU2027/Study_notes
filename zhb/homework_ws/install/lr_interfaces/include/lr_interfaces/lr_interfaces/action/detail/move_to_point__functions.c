// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from lr_interfaces:action/MoveToPoint.idl
// generated code does not contain a copyright notice
#include "lr_interfaces/action/detail/move_to_point__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `target_position`
#include "geometry_msgs/msg/detail/point__functions.h"

bool
lr_interfaces__action__MoveToPoint_Goal__init(lr_interfaces__action__MoveToPoint_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // target_position
  if (!geometry_msgs__msg__Point__init(&msg->target_position)) {
    lr_interfaces__action__MoveToPoint_Goal__fini(msg);
    return false;
  }
  return true;
}

void
lr_interfaces__action__MoveToPoint_Goal__fini(lr_interfaces__action__MoveToPoint_Goal * msg)
{
  if (!msg) {
    return;
  }
  // target_position
  geometry_msgs__msg__Point__fini(&msg->target_position);
}

bool
lr_interfaces__action__MoveToPoint_Goal__are_equal(const lr_interfaces__action__MoveToPoint_Goal * lhs, const lr_interfaces__action__MoveToPoint_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->target_position), &(rhs->target_position)))
  {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_Goal__copy(
  const lr_interfaces__action__MoveToPoint_Goal * input,
  lr_interfaces__action__MoveToPoint_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // target_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->target_position), &(output->target_position)))
  {
    return false;
  }
  return true;
}

lr_interfaces__action__MoveToPoint_Goal *
lr_interfaces__action__MoveToPoint_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Goal * msg = (lr_interfaces__action__MoveToPoint_Goal *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_Goal));
  bool success = lr_interfaces__action__MoveToPoint_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_Goal__destroy(lr_interfaces__action__MoveToPoint_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_Goal__Sequence__init(lr_interfaces__action__MoveToPoint_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Goal * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_Goal *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_Goal__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_Goal__Sequence__fini(lr_interfaces__action__MoveToPoint_Goal__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_Goal__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_Goal__Sequence *
lr_interfaces__action__MoveToPoint_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Goal__Sequence * array = (lr_interfaces__action__MoveToPoint_Goal__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_Goal__Sequence__destroy(lr_interfaces__action__MoveToPoint_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_Goal__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_Goal__Sequence * lhs, const lr_interfaces__action__MoveToPoint_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_Goal__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_Goal__Sequence * input,
  lr_interfaces__action__MoveToPoint_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_Goal * data =
      (lr_interfaces__action__MoveToPoint_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `final_position`
// already included above
// #include "geometry_msgs/msg/detail/point__functions.h"

bool
lr_interfaces__action__MoveToPoint_Result__init(lr_interfaces__action__MoveToPoint_Result * msg)
{
  if (!msg) {
    return false;
  }
  // final_position
  if (!geometry_msgs__msg__Point__init(&msg->final_position)) {
    lr_interfaces__action__MoveToPoint_Result__fini(msg);
    return false;
  }
  // total_time_sec
  return true;
}

void
lr_interfaces__action__MoveToPoint_Result__fini(lr_interfaces__action__MoveToPoint_Result * msg)
{
  if (!msg) {
    return;
  }
  // final_position
  geometry_msgs__msg__Point__fini(&msg->final_position);
  // total_time_sec
}

bool
lr_interfaces__action__MoveToPoint_Result__are_equal(const lr_interfaces__action__MoveToPoint_Result * lhs, const lr_interfaces__action__MoveToPoint_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // final_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->final_position), &(rhs->final_position)))
  {
    return false;
  }
  // total_time_sec
  if (lhs->total_time_sec != rhs->total_time_sec) {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_Result__copy(
  const lr_interfaces__action__MoveToPoint_Result * input,
  lr_interfaces__action__MoveToPoint_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // final_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->final_position), &(output->final_position)))
  {
    return false;
  }
  // total_time_sec
  output->total_time_sec = input->total_time_sec;
  return true;
}

lr_interfaces__action__MoveToPoint_Result *
lr_interfaces__action__MoveToPoint_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Result * msg = (lr_interfaces__action__MoveToPoint_Result *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_Result));
  bool success = lr_interfaces__action__MoveToPoint_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_Result__destroy(lr_interfaces__action__MoveToPoint_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_Result__Sequence__init(lr_interfaces__action__MoveToPoint_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Result * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_Result *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_Result__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_Result__Sequence__fini(lr_interfaces__action__MoveToPoint_Result__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_Result__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_Result__Sequence *
lr_interfaces__action__MoveToPoint_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Result__Sequence * array = (lr_interfaces__action__MoveToPoint_Result__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_Result__Sequence__destroy(lr_interfaces__action__MoveToPoint_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_Result__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_Result__Sequence * lhs, const lr_interfaces__action__MoveToPoint_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_Result__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_Result__Sequence * input,
  lr_interfaces__action__MoveToPoint_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_Result * data =
      (lr_interfaces__action__MoveToPoint_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `current_position`
// already included above
// #include "geometry_msgs/msg/detail/point__functions.h"
// Member `current_velocity`
#include "geometry_msgs/msg/detail/vector3__functions.h"

bool
lr_interfaces__action__MoveToPoint_Feedback__init(lr_interfaces__action__MoveToPoint_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current_position
  if (!geometry_msgs__msg__Point__init(&msg->current_position)) {
    lr_interfaces__action__MoveToPoint_Feedback__fini(msg);
    return false;
  }
  // current_velocity
  if (!geometry_msgs__msg__Vector3__init(&msg->current_velocity)) {
    lr_interfaces__action__MoveToPoint_Feedback__fini(msg);
    return false;
  }
  // distance_to_target
  return true;
}

void
lr_interfaces__action__MoveToPoint_Feedback__fini(lr_interfaces__action__MoveToPoint_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current_position
  geometry_msgs__msg__Point__fini(&msg->current_position);
  // current_velocity
  geometry_msgs__msg__Vector3__fini(&msg->current_velocity);
  // distance_to_target
}

bool
lr_interfaces__action__MoveToPoint_Feedback__are_equal(const lr_interfaces__action__MoveToPoint_Feedback * lhs, const lr_interfaces__action__MoveToPoint_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_position
  if (!geometry_msgs__msg__Point__are_equal(
      &(lhs->current_position), &(rhs->current_position)))
  {
    return false;
  }
  // current_velocity
  if (!geometry_msgs__msg__Vector3__are_equal(
      &(lhs->current_velocity), &(rhs->current_velocity)))
  {
    return false;
  }
  // distance_to_target
  if (lhs->distance_to_target != rhs->distance_to_target) {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_Feedback__copy(
  const lr_interfaces__action__MoveToPoint_Feedback * input,
  lr_interfaces__action__MoveToPoint_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current_position
  if (!geometry_msgs__msg__Point__copy(
      &(input->current_position), &(output->current_position)))
  {
    return false;
  }
  // current_velocity
  if (!geometry_msgs__msg__Vector3__copy(
      &(input->current_velocity), &(output->current_velocity)))
  {
    return false;
  }
  // distance_to_target
  output->distance_to_target = input->distance_to_target;
  return true;
}

lr_interfaces__action__MoveToPoint_Feedback *
lr_interfaces__action__MoveToPoint_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Feedback * msg = (lr_interfaces__action__MoveToPoint_Feedback *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_Feedback));
  bool success = lr_interfaces__action__MoveToPoint_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_Feedback__destroy(lr_interfaces__action__MoveToPoint_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_Feedback__Sequence__init(lr_interfaces__action__MoveToPoint_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Feedback * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_Feedback *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_Feedback__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_Feedback__Sequence__fini(lr_interfaces__action__MoveToPoint_Feedback__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_Feedback__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_Feedback__Sequence *
lr_interfaces__action__MoveToPoint_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_Feedback__Sequence * array = (lr_interfaces__action__MoveToPoint_Feedback__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_Feedback__Sequence__destroy(lr_interfaces__action__MoveToPoint_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_Feedback__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_Feedback__Sequence * lhs, const lr_interfaces__action__MoveToPoint_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_Feedback__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_Feedback__Sequence * input,
  lr_interfaces__action__MoveToPoint_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_Feedback * data =
      (lr_interfaces__action__MoveToPoint_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"

bool
lr_interfaces__action__MoveToPoint_SendGoal_Request__init(lr_interfaces__action__MoveToPoint_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!lr_interfaces__action__MoveToPoint_Goal__init(&msg->goal)) {
    lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(lr_interfaces__action__MoveToPoint_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  lr_interfaces__action__MoveToPoint_Goal__fini(&msg->goal);
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Request__are_equal(const lr_interfaces__action__MoveToPoint_SendGoal_Request * lhs, const lr_interfaces__action__MoveToPoint_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!lr_interfaces__action__MoveToPoint_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Request__copy(
  const lr_interfaces__action__MoveToPoint_SendGoal_Request * input,
  lr_interfaces__action__MoveToPoint_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!lr_interfaces__action__MoveToPoint_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

lr_interfaces__action__MoveToPoint_SendGoal_Request *
lr_interfaces__action__MoveToPoint_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_SendGoal_Request * msg = (lr_interfaces__action__MoveToPoint_SendGoal_Request *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Request));
  bool success = lr_interfaces__action__MoveToPoint_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Request__destroy(lr_interfaces__action__MoveToPoint_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__init(lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_SendGoal_Request * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_SendGoal_Request *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__fini(lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence *
lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * array = (lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__destroy(lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * lhs, const lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * input,
  lr_interfaces__action__MoveToPoint_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_SendGoal_Request * data =
      (lr_interfaces__action__MoveToPoint_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
lr_interfaces__action__MoveToPoint_SendGoal_Response__init(lr_interfaces__action__MoveToPoint_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(lr_interfaces__action__MoveToPoint_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Response__are_equal(const lr_interfaces__action__MoveToPoint_SendGoal_Response * lhs, const lr_interfaces__action__MoveToPoint_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Response__copy(
  const lr_interfaces__action__MoveToPoint_SendGoal_Response * input,
  lr_interfaces__action__MoveToPoint_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

lr_interfaces__action__MoveToPoint_SendGoal_Response *
lr_interfaces__action__MoveToPoint_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_SendGoal_Response * msg = (lr_interfaces__action__MoveToPoint_SendGoal_Response *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Response));
  bool success = lr_interfaces__action__MoveToPoint_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Response__destroy(lr_interfaces__action__MoveToPoint_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__init(lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_SendGoal_Response * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_SendGoal_Response *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__fini(lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence *
lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * array = (lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__destroy(lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * lhs, const lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * input,
  lr_interfaces__action__MoveToPoint_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_SendGoal_Response * data =
      (lr_interfaces__action__MoveToPoint_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
lr_interfaces__action__MoveToPoint_GetResult_Request__init(lr_interfaces__action__MoveToPoint_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    lr_interfaces__action__MoveToPoint_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Request__fini(lr_interfaces__action__MoveToPoint_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Request__are_equal(const lr_interfaces__action__MoveToPoint_GetResult_Request * lhs, const lr_interfaces__action__MoveToPoint_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Request__copy(
  const lr_interfaces__action__MoveToPoint_GetResult_Request * input,
  lr_interfaces__action__MoveToPoint_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

lr_interfaces__action__MoveToPoint_GetResult_Request *
lr_interfaces__action__MoveToPoint_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_GetResult_Request * msg = (lr_interfaces__action__MoveToPoint_GetResult_Request *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_GetResult_Request));
  bool success = lr_interfaces__action__MoveToPoint_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Request__destroy(lr_interfaces__action__MoveToPoint_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__init(lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_GetResult_Request * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_GetResult_Request *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_GetResult_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__fini(lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_GetResult_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence *
lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * array = (lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__destroy(lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * lhs, const lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * input,
  lr_interfaces__action__MoveToPoint_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_GetResult_Request * data =
      (lr_interfaces__action__MoveToPoint_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"

bool
lr_interfaces__action__MoveToPoint_GetResult_Response__init(lr_interfaces__action__MoveToPoint_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!lr_interfaces__action__MoveToPoint_Result__init(&msg->result)) {
    lr_interfaces__action__MoveToPoint_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Response__fini(lr_interfaces__action__MoveToPoint_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  lr_interfaces__action__MoveToPoint_Result__fini(&msg->result);
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Response__are_equal(const lr_interfaces__action__MoveToPoint_GetResult_Response * lhs, const lr_interfaces__action__MoveToPoint_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!lr_interfaces__action__MoveToPoint_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Response__copy(
  const lr_interfaces__action__MoveToPoint_GetResult_Response * input,
  lr_interfaces__action__MoveToPoint_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!lr_interfaces__action__MoveToPoint_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

lr_interfaces__action__MoveToPoint_GetResult_Response *
lr_interfaces__action__MoveToPoint_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_GetResult_Response * msg = (lr_interfaces__action__MoveToPoint_GetResult_Response *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_GetResult_Response));
  bool success = lr_interfaces__action__MoveToPoint_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Response__destroy(lr_interfaces__action__MoveToPoint_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__init(lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_GetResult_Response * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_GetResult_Response *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_GetResult_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__fini(lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_GetResult_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence *
lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * array = (lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__destroy(lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * lhs, const lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * input,
  lr_interfaces__action__MoveToPoint_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_GetResult_Response * data =
      (lr_interfaces__action__MoveToPoint_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "lr_interfaces/action/detail/move_to_point__functions.h"

bool
lr_interfaces__action__MoveToPoint_FeedbackMessage__init(lr_interfaces__action__MoveToPoint_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!lr_interfaces__action__MoveToPoint_Feedback__init(&msg->feedback)) {
    lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(lr_interfaces__action__MoveToPoint_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  lr_interfaces__action__MoveToPoint_Feedback__fini(&msg->feedback);
}

bool
lr_interfaces__action__MoveToPoint_FeedbackMessage__are_equal(const lr_interfaces__action__MoveToPoint_FeedbackMessage * lhs, const lr_interfaces__action__MoveToPoint_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!lr_interfaces__action__MoveToPoint_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_FeedbackMessage__copy(
  const lr_interfaces__action__MoveToPoint_FeedbackMessage * input,
  lr_interfaces__action__MoveToPoint_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!lr_interfaces__action__MoveToPoint_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

lr_interfaces__action__MoveToPoint_FeedbackMessage *
lr_interfaces__action__MoveToPoint_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_FeedbackMessage * msg = (lr_interfaces__action__MoveToPoint_FeedbackMessage *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(lr_interfaces__action__MoveToPoint_FeedbackMessage));
  bool success = lr_interfaces__action__MoveToPoint_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
lr_interfaces__action__MoveToPoint_FeedbackMessage__destroy(lr_interfaces__action__MoveToPoint_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__init(lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_FeedbackMessage * data = NULL;

  if (size) {
    data = (lr_interfaces__action__MoveToPoint_FeedbackMessage *)allocator.zero_allocate(size, sizeof(lr_interfaces__action__MoveToPoint_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = lr_interfaces__action__MoveToPoint_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__fini(lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence *
lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * array = (lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence *)allocator.allocate(sizeof(lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__destroy(lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__are_equal(const lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * lhs, const lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence__copy(
  const lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * input,
  lr_interfaces__action__MoveToPoint_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(lr_interfaces__action__MoveToPoint_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    lr_interfaces__action__MoveToPoint_FeedbackMessage * data =
      (lr_interfaces__action__MoveToPoint_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!lr_interfaces__action__MoveToPoint_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          lr_interfaces__action__MoveToPoint_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!lr_interfaces__action__MoveToPoint_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
