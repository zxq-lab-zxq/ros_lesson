// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from chapt4_interfaces:action/Move.idl
// generated code does not contain a copyright notice
#include "chapt4_interfaces/action/detail/move__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
chapt4_interfaces__action__Move_Goal__init(chapt4_interfaces__action__Move_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // enable
  // x
  // y
  return true;
}

void
chapt4_interfaces__action__Move_Goal__fini(chapt4_interfaces__action__Move_Goal * msg)
{
  if (!msg) {
    return;
  }
  // enable
  // x
  // y
}

bool
chapt4_interfaces__action__Move_Goal__are_equal(const chapt4_interfaces__action__Move_Goal * lhs, const chapt4_interfaces__action__Move_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // enable
  if (lhs->enable != rhs->enable) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_Goal__copy(
  const chapt4_interfaces__action__Move_Goal * input,
  chapt4_interfaces__action__Move_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // enable
  output->enable = input->enable;
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  return true;
}

chapt4_interfaces__action__Move_Goal *
chapt4_interfaces__action__Move_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Goal * msg = (chapt4_interfaces__action__Move_Goal *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_Goal));
  bool success = chapt4_interfaces__action__Move_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_Goal__destroy(chapt4_interfaces__action__Move_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_Goal__Sequence__init(chapt4_interfaces__action__Move_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Goal * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_Goal)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_Goal *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_Goal__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_Goal__Sequence__fini(chapt4_interfaces__action__Move_Goal__Sequence * array)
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
      chapt4_interfaces__action__Move_Goal__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_Goal__Sequence *
chapt4_interfaces__action__Move_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Goal__Sequence * array = (chapt4_interfaces__action__Move_Goal__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_Goal__Sequence__destroy(chapt4_interfaces__action__Move_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_Goal__Sequence__are_equal(const chapt4_interfaces__action__Move_Goal__Sequence * lhs, const chapt4_interfaces__action__Move_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_Goal__Sequence__copy(
  const chapt4_interfaces__action__Move_Goal__Sequence * input,
  chapt4_interfaces__action__Move_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_Goal)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_Goal * data =
      (chapt4_interfaces__action__Move_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
chapt4_interfaces__action__Move_Result__init(chapt4_interfaces__action__Move_Result * msg)
{
  if (!msg) {
    return false;
  }
  // finish
  // x
  // y
  return true;
}

void
chapt4_interfaces__action__Move_Result__fini(chapt4_interfaces__action__Move_Result * msg)
{
  if (!msg) {
    return;
  }
  // finish
  // x
  // y
}

bool
chapt4_interfaces__action__Move_Result__are_equal(const chapt4_interfaces__action__Move_Result * lhs, const chapt4_interfaces__action__Move_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // finish
  if (lhs->finish != rhs->finish) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_Result__copy(
  const chapt4_interfaces__action__Move_Result * input,
  chapt4_interfaces__action__Move_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // finish
  output->finish = input->finish;
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  return true;
}

chapt4_interfaces__action__Move_Result *
chapt4_interfaces__action__Move_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Result * msg = (chapt4_interfaces__action__Move_Result *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_Result));
  bool success = chapt4_interfaces__action__Move_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_Result__destroy(chapt4_interfaces__action__Move_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_Result__Sequence__init(chapt4_interfaces__action__Move_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Result * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_Result)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_Result *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_Result__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_Result__Sequence__fini(chapt4_interfaces__action__Move_Result__Sequence * array)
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
      chapt4_interfaces__action__Move_Result__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_Result__Sequence *
chapt4_interfaces__action__Move_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Result__Sequence * array = (chapt4_interfaces__action__Move_Result__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_Result__Sequence__destroy(chapt4_interfaces__action__Move_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_Result__Sequence__are_equal(const chapt4_interfaces__action__Move_Result__Sequence * lhs, const chapt4_interfaces__action__Move_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_Result__Sequence__copy(
  const chapt4_interfaces__action__Move_Result__Sequence * input,
  chapt4_interfaces__action__Move_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_Result)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_Result * data =
      (chapt4_interfaces__action__Move_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
chapt4_interfaces__action__Move_Feedback__init(chapt4_interfaces__action__Move_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // x
  // y
  return true;
}

void
chapt4_interfaces__action__Move_Feedback__fini(chapt4_interfaces__action__Move_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // x
  // y
}

bool
chapt4_interfaces__action__Move_Feedback__are_equal(const chapt4_interfaces__action__Move_Feedback * lhs, const chapt4_interfaces__action__Move_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_Feedback__copy(
  const chapt4_interfaces__action__Move_Feedback * input,
  chapt4_interfaces__action__Move_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  return true;
}

chapt4_interfaces__action__Move_Feedback *
chapt4_interfaces__action__Move_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Feedback * msg = (chapt4_interfaces__action__Move_Feedback *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_Feedback));
  bool success = chapt4_interfaces__action__Move_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_Feedback__destroy(chapt4_interfaces__action__Move_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_Feedback__Sequence__init(chapt4_interfaces__action__Move_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Feedback * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_Feedback)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_Feedback *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_Feedback__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_Feedback__Sequence__fini(chapt4_interfaces__action__Move_Feedback__Sequence * array)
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
      chapt4_interfaces__action__Move_Feedback__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_Feedback__Sequence *
chapt4_interfaces__action__Move_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_Feedback__Sequence * array = (chapt4_interfaces__action__Move_Feedback__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_Feedback__Sequence__destroy(chapt4_interfaces__action__Move_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_Feedback__Sequence__are_equal(const chapt4_interfaces__action__Move_Feedback__Sequence * lhs, const chapt4_interfaces__action__Move_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_Feedback__Sequence__copy(
  const chapt4_interfaces__action__Move_Feedback__Sequence * input,
  chapt4_interfaces__action__Move_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_Feedback)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_Feedback * data =
      (chapt4_interfaces__action__Move_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_Feedback__copy(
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
// #include "chapt4_interfaces/action/detail/move__functions.h"

bool
chapt4_interfaces__action__Move_SendGoal_Request__init(chapt4_interfaces__action__Move_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    chapt4_interfaces__action__Move_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!chapt4_interfaces__action__Move_Goal__init(&msg->goal)) {
    chapt4_interfaces__action__Move_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_SendGoal_Request__fini(chapt4_interfaces__action__Move_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  chapt4_interfaces__action__Move_Goal__fini(&msg->goal);
}

bool
chapt4_interfaces__action__Move_SendGoal_Request__are_equal(const chapt4_interfaces__action__Move_SendGoal_Request * lhs, const chapt4_interfaces__action__Move_SendGoal_Request * rhs)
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
  if (!chapt4_interfaces__action__Move_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_SendGoal_Request__copy(
  const chapt4_interfaces__action__Move_SendGoal_Request * input,
  chapt4_interfaces__action__Move_SendGoal_Request * output)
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
  if (!chapt4_interfaces__action__Move_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

chapt4_interfaces__action__Move_SendGoal_Request *
chapt4_interfaces__action__Move_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Request * msg = (chapt4_interfaces__action__Move_SendGoal_Request *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_SendGoal_Request));
  bool success = chapt4_interfaces__action__Move_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_SendGoal_Request__destroy(chapt4_interfaces__action__Move_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_SendGoal_Request__Sequence__init(chapt4_interfaces__action__Move_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_SendGoal_Request)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_SendGoal_Request *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_SendGoal_Request__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_SendGoal_Request__Sequence__fini(chapt4_interfaces__action__Move_SendGoal_Request__Sequence * array)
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
      chapt4_interfaces__action__Move_SendGoal_Request__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_SendGoal_Request__Sequence *
chapt4_interfaces__action__Move_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Request__Sequence * array = (chapt4_interfaces__action__Move_SendGoal_Request__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_SendGoal_Request__Sequence__destroy(chapt4_interfaces__action__Move_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_SendGoal_Request__Sequence__are_equal(const chapt4_interfaces__action__Move_SendGoal_Request__Sequence * lhs, const chapt4_interfaces__action__Move_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_SendGoal_Request__Sequence__copy(
  const chapt4_interfaces__action__Move_SendGoal_Request__Sequence * input,
  chapt4_interfaces__action__Move_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_SendGoal_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_SendGoal_Request * data =
      (chapt4_interfaces__action__Move_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_SendGoal_Request__copy(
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
chapt4_interfaces__action__Move_SendGoal_Response__init(chapt4_interfaces__action__Move_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    chapt4_interfaces__action__Move_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_SendGoal_Response__fini(chapt4_interfaces__action__Move_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
chapt4_interfaces__action__Move_SendGoal_Response__are_equal(const chapt4_interfaces__action__Move_SendGoal_Response * lhs, const chapt4_interfaces__action__Move_SendGoal_Response * rhs)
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
chapt4_interfaces__action__Move_SendGoal_Response__copy(
  const chapt4_interfaces__action__Move_SendGoal_Response * input,
  chapt4_interfaces__action__Move_SendGoal_Response * output)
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

chapt4_interfaces__action__Move_SendGoal_Response *
chapt4_interfaces__action__Move_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Response * msg = (chapt4_interfaces__action__Move_SendGoal_Response *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_SendGoal_Response));
  bool success = chapt4_interfaces__action__Move_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_SendGoal_Response__destroy(chapt4_interfaces__action__Move_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_SendGoal_Response__Sequence__init(chapt4_interfaces__action__Move_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_SendGoal_Response)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_SendGoal_Response *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_SendGoal_Response__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_SendGoal_Response__Sequence__fini(chapt4_interfaces__action__Move_SendGoal_Response__Sequence * array)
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
      chapt4_interfaces__action__Move_SendGoal_Response__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_SendGoal_Response__Sequence *
chapt4_interfaces__action__Move_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Response__Sequence * array = (chapt4_interfaces__action__Move_SendGoal_Response__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_SendGoal_Response__Sequence__destroy(chapt4_interfaces__action__Move_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_SendGoal_Response__Sequence__are_equal(const chapt4_interfaces__action__Move_SendGoal_Response__Sequence * lhs, const chapt4_interfaces__action__Move_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_SendGoal_Response__Sequence__copy(
  const chapt4_interfaces__action__Move_SendGoal_Response__Sequence * input,
  chapt4_interfaces__action__Move_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_SendGoal_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_SendGoal_Response * data =
      (chapt4_interfaces__action__Move_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"

bool
chapt4_interfaces__action__Move_SendGoal_Event__init(chapt4_interfaces__action__Move_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    chapt4_interfaces__action__Move_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!chapt4_interfaces__action__Move_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    chapt4_interfaces__action__Move_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!chapt4_interfaces__action__Move_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    chapt4_interfaces__action__Move_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_SendGoal_Event__fini(chapt4_interfaces__action__Move_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  chapt4_interfaces__action__Move_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  chapt4_interfaces__action__Move_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
chapt4_interfaces__action__Move_SendGoal_Event__are_equal(const chapt4_interfaces__action__Move_SendGoal_Event * lhs, const chapt4_interfaces__action__Move_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!chapt4_interfaces__action__Move_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!chapt4_interfaces__action__Move_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_SendGoal_Event__copy(
  const chapt4_interfaces__action__Move_SendGoal_Event * input,
  chapt4_interfaces__action__Move_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!chapt4_interfaces__action__Move_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!chapt4_interfaces__action__Move_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

chapt4_interfaces__action__Move_SendGoal_Event *
chapt4_interfaces__action__Move_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Event * msg = (chapt4_interfaces__action__Move_SendGoal_Event *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_SendGoal_Event));
  bool success = chapt4_interfaces__action__Move_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_SendGoal_Event__destroy(chapt4_interfaces__action__Move_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_SendGoal_Event__Sequence__init(chapt4_interfaces__action__Move_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_SendGoal_Event)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_SendGoal_Event *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_SendGoal_Event__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_SendGoal_Event__Sequence__fini(chapt4_interfaces__action__Move_SendGoal_Event__Sequence * array)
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
      chapt4_interfaces__action__Move_SendGoal_Event__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_SendGoal_Event__Sequence *
chapt4_interfaces__action__Move_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_SendGoal_Event__Sequence * array = (chapt4_interfaces__action__Move_SendGoal_Event__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_SendGoal_Event__Sequence__destroy(chapt4_interfaces__action__Move_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_SendGoal_Event__Sequence__are_equal(const chapt4_interfaces__action__Move_SendGoal_Event__Sequence * lhs, const chapt4_interfaces__action__Move_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_SendGoal_Event__Sequence__copy(
  const chapt4_interfaces__action__Move_SendGoal_Event__Sequence * input,
  chapt4_interfaces__action__Move_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_SendGoal_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_SendGoal_Event * data =
      (chapt4_interfaces__action__Move_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_SendGoal_Event__copy(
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
chapt4_interfaces__action__Move_GetResult_Request__init(chapt4_interfaces__action__Move_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    chapt4_interfaces__action__Move_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_GetResult_Request__fini(chapt4_interfaces__action__Move_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
chapt4_interfaces__action__Move_GetResult_Request__are_equal(const chapt4_interfaces__action__Move_GetResult_Request * lhs, const chapt4_interfaces__action__Move_GetResult_Request * rhs)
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
chapt4_interfaces__action__Move_GetResult_Request__copy(
  const chapt4_interfaces__action__Move_GetResult_Request * input,
  chapt4_interfaces__action__Move_GetResult_Request * output)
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

chapt4_interfaces__action__Move_GetResult_Request *
chapt4_interfaces__action__Move_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Request * msg = (chapt4_interfaces__action__Move_GetResult_Request *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_GetResult_Request));
  bool success = chapt4_interfaces__action__Move_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_GetResult_Request__destroy(chapt4_interfaces__action__Move_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_GetResult_Request__Sequence__init(chapt4_interfaces__action__Move_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_GetResult_Request)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_GetResult_Request *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_GetResult_Request__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_GetResult_Request__Sequence__fini(chapt4_interfaces__action__Move_GetResult_Request__Sequence * array)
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
      chapt4_interfaces__action__Move_GetResult_Request__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_GetResult_Request__Sequence *
chapt4_interfaces__action__Move_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Request__Sequence * array = (chapt4_interfaces__action__Move_GetResult_Request__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_GetResult_Request__Sequence__destroy(chapt4_interfaces__action__Move_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_GetResult_Request__Sequence__are_equal(const chapt4_interfaces__action__Move_GetResult_Request__Sequence * lhs, const chapt4_interfaces__action__Move_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_GetResult_Request__Sequence__copy(
  const chapt4_interfaces__action__Move_GetResult_Request__Sequence * input,
  chapt4_interfaces__action__Move_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_GetResult_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_GetResult_Request * data =
      (chapt4_interfaces__action__Move_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_GetResult_Request__copy(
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
// #include "chapt4_interfaces/action/detail/move__functions.h"

bool
chapt4_interfaces__action__Move_GetResult_Response__init(chapt4_interfaces__action__Move_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!chapt4_interfaces__action__Move_Result__init(&msg->result)) {
    chapt4_interfaces__action__Move_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_GetResult_Response__fini(chapt4_interfaces__action__Move_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  chapt4_interfaces__action__Move_Result__fini(&msg->result);
}

bool
chapt4_interfaces__action__Move_GetResult_Response__are_equal(const chapt4_interfaces__action__Move_GetResult_Response * lhs, const chapt4_interfaces__action__Move_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!chapt4_interfaces__action__Move_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_GetResult_Response__copy(
  const chapt4_interfaces__action__Move_GetResult_Response * input,
  chapt4_interfaces__action__Move_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!chapt4_interfaces__action__Move_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

chapt4_interfaces__action__Move_GetResult_Response *
chapt4_interfaces__action__Move_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Response * msg = (chapt4_interfaces__action__Move_GetResult_Response *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_GetResult_Response));
  bool success = chapt4_interfaces__action__Move_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_GetResult_Response__destroy(chapt4_interfaces__action__Move_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_GetResult_Response__Sequence__init(chapt4_interfaces__action__Move_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_GetResult_Response)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_GetResult_Response *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_GetResult_Response__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_GetResult_Response__Sequence__fini(chapt4_interfaces__action__Move_GetResult_Response__Sequence * array)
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
      chapt4_interfaces__action__Move_GetResult_Response__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_GetResult_Response__Sequence *
chapt4_interfaces__action__Move_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Response__Sequence * array = (chapt4_interfaces__action__Move_GetResult_Response__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_GetResult_Response__Sequence__destroy(chapt4_interfaces__action__Move_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_GetResult_Response__Sequence__are_equal(const chapt4_interfaces__action__Move_GetResult_Response__Sequence * lhs, const chapt4_interfaces__action__Move_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_GetResult_Response__Sequence__copy(
  const chapt4_interfaces__action__Move_GetResult_Response__Sequence * input,
  chapt4_interfaces__action__Move_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_GetResult_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_GetResult_Response * data =
      (chapt4_interfaces__action__Move_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"

bool
chapt4_interfaces__action__Move_GetResult_Event__init(chapt4_interfaces__action__Move_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    chapt4_interfaces__action__Move_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!chapt4_interfaces__action__Move_GetResult_Request__Sequence__init(&msg->request, 0)) {
    chapt4_interfaces__action__Move_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!chapt4_interfaces__action__Move_GetResult_Response__Sequence__init(&msg->response, 0)) {
    chapt4_interfaces__action__Move_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_GetResult_Event__fini(chapt4_interfaces__action__Move_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  chapt4_interfaces__action__Move_GetResult_Request__Sequence__fini(&msg->request);
  // response
  chapt4_interfaces__action__Move_GetResult_Response__Sequence__fini(&msg->response);
}

bool
chapt4_interfaces__action__Move_GetResult_Event__are_equal(const chapt4_interfaces__action__Move_GetResult_Event * lhs, const chapt4_interfaces__action__Move_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!chapt4_interfaces__action__Move_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!chapt4_interfaces__action__Move_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_GetResult_Event__copy(
  const chapt4_interfaces__action__Move_GetResult_Event * input,
  chapt4_interfaces__action__Move_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!chapt4_interfaces__action__Move_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!chapt4_interfaces__action__Move_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

chapt4_interfaces__action__Move_GetResult_Event *
chapt4_interfaces__action__Move_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Event * msg = (chapt4_interfaces__action__Move_GetResult_Event *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_GetResult_Event));
  bool success = chapt4_interfaces__action__Move_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_GetResult_Event__destroy(chapt4_interfaces__action__Move_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_GetResult_Event__Sequence__init(chapt4_interfaces__action__Move_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_GetResult_Event)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_GetResult_Event *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_GetResult_Event__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_GetResult_Event__Sequence__fini(chapt4_interfaces__action__Move_GetResult_Event__Sequence * array)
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
      chapt4_interfaces__action__Move_GetResult_Event__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_GetResult_Event__Sequence *
chapt4_interfaces__action__Move_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_GetResult_Event__Sequence * array = (chapt4_interfaces__action__Move_GetResult_Event__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_GetResult_Event__Sequence__destroy(chapt4_interfaces__action__Move_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_GetResult_Event__Sequence__are_equal(const chapt4_interfaces__action__Move_GetResult_Event__Sequence * lhs, const chapt4_interfaces__action__Move_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_GetResult_Event__Sequence__copy(
  const chapt4_interfaces__action__Move_GetResult_Event__Sequence * input,
  chapt4_interfaces__action__Move_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_GetResult_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_GetResult_Event * data =
      (chapt4_interfaces__action__Move_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_GetResult_Event__copy(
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
// #include "chapt4_interfaces/action/detail/move__functions.h"

bool
chapt4_interfaces__action__Move_FeedbackMessage__init(chapt4_interfaces__action__Move_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    chapt4_interfaces__action__Move_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!chapt4_interfaces__action__Move_Feedback__init(&msg->feedback)) {
    chapt4_interfaces__action__Move_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
chapt4_interfaces__action__Move_FeedbackMessage__fini(chapt4_interfaces__action__Move_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  chapt4_interfaces__action__Move_Feedback__fini(&msg->feedback);
}

bool
chapt4_interfaces__action__Move_FeedbackMessage__are_equal(const chapt4_interfaces__action__Move_FeedbackMessage * lhs, const chapt4_interfaces__action__Move_FeedbackMessage * rhs)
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
  if (!chapt4_interfaces__action__Move_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
chapt4_interfaces__action__Move_FeedbackMessage__copy(
  const chapt4_interfaces__action__Move_FeedbackMessage * input,
  chapt4_interfaces__action__Move_FeedbackMessage * output)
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
  if (!chapt4_interfaces__action__Move_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

chapt4_interfaces__action__Move_FeedbackMessage *
chapt4_interfaces__action__Move_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_FeedbackMessage * msg = (chapt4_interfaces__action__Move_FeedbackMessage *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(chapt4_interfaces__action__Move_FeedbackMessage));
  bool success = chapt4_interfaces__action__Move_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
chapt4_interfaces__action__Move_FeedbackMessage__destroy(chapt4_interfaces__action__Move_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    chapt4_interfaces__action__Move_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
chapt4_interfaces__action__Move_FeedbackMessage__Sequence__init(chapt4_interfaces__action__Move_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_FeedbackMessage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_FeedbackMessage)) {
      return false;
    }
    data = (chapt4_interfaces__action__Move_FeedbackMessage *)allocator.zero_allocate(size, sizeof(chapt4_interfaces__action__Move_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = chapt4_interfaces__action__Move_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        chapt4_interfaces__action__Move_FeedbackMessage__fini(&data[i - 1]);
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
chapt4_interfaces__action__Move_FeedbackMessage__Sequence__fini(chapt4_interfaces__action__Move_FeedbackMessage__Sequence * array)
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
      chapt4_interfaces__action__Move_FeedbackMessage__fini(&array->data[i]);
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

chapt4_interfaces__action__Move_FeedbackMessage__Sequence *
chapt4_interfaces__action__Move_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  chapt4_interfaces__action__Move_FeedbackMessage__Sequence * array = (chapt4_interfaces__action__Move_FeedbackMessage__Sequence *)allocator.allocate(sizeof(chapt4_interfaces__action__Move_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = chapt4_interfaces__action__Move_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
chapt4_interfaces__action__Move_FeedbackMessage__Sequence__destroy(chapt4_interfaces__action__Move_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    chapt4_interfaces__action__Move_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
chapt4_interfaces__action__Move_FeedbackMessage__Sequence__are_equal(const chapt4_interfaces__action__Move_FeedbackMessage__Sequence * lhs, const chapt4_interfaces__action__Move_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!chapt4_interfaces__action__Move_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
chapt4_interfaces__action__Move_FeedbackMessage__Sequence__copy(
  const chapt4_interfaces__action__Move_FeedbackMessage__Sequence * input,
  chapt4_interfaces__action__Move_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(chapt4_interfaces__action__Move_FeedbackMessage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(chapt4_interfaces__action__Move_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    chapt4_interfaces__action__Move_FeedbackMessage * data =
      (chapt4_interfaces__action__Move_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!chapt4_interfaces__action__Move_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          chapt4_interfaces__action__Move_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!chapt4_interfaces__action__Move_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
