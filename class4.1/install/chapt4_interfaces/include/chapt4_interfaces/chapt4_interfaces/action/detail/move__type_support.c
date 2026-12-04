// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from chapt4_interfaces:action/Move.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
#include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "chapt4_interfaces/action/detail/move__functions.h"
#include "chapt4_interfaces/action/detail/move__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_Goal__init(message_memory);
}

void chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_Goal__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_member_array[3] = {
  {
    "enable",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Goal, enable),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Goal, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Goal, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_Goal",  // message name
  3,  // number of fields
  sizeof(chapt4_interfaces__action__Move_Goal),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_member_array,  // message members
  chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_Goal__get_type_hash,
  &chapt4_interfaces__action__Move_Goal__get_type_description,
  &chapt4_interfaces__action__Move_Goal__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_Goal)() {
  if (!chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_Goal__rosidl_typesupport_introspection_c__Move_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_Result__init(message_memory);
}

void chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_Result__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_member_array[3] = {
  {
    "finish",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Result, finish),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Result, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Result, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_Result",  // message name
  3,  // number of fields
  sizeof(chapt4_interfaces__action__Move_Result),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_member_array,  // message members
  chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_Result__get_type_hash,
  &chapt4_interfaces__action__Move_Result__get_type_description,
  &chapt4_interfaces__action__Move_Result__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_Result)() {
  if (!chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_Result__rosidl_typesupport_introspection_c__Move_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_Feedback__init(message_memory);
}

void chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_member_array[2] = {
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Feedback, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_Feedback, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_Feedback",  // message name
  2,  // number of fields
  sizeof(chapt4_interfaces__action__Move_Feedback),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_member_array,  // message members
  chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_Feedback__get_type_hash,
  &chapt4_interfaces__action__Move_Feedback__get_type_description,
  &chapt4_interfaces__action__Move_Feedback__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_Feedback)() {
  if (!chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_Feedback__rosidl_typesupport_introspection_c__Move_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "chapt4_interfaces/action/move.h"
// Member `goal`
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_SendGoal_Request__init(message_memory);
}

void chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Request, goal_id),  // bytes offset in struct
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
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(chapt4_interfaces__action__Move_SendGoal_Request),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_member_array,  // message members
  chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_SendGoal_Request__get_type_hash,
  &chapt4_interfaces__action__Move_SendGoal_Request__get_type_description,
  &chapt4_interfaces__action__Move_SendGoal_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Request)() {
  chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_Goal)();
  if (!chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_SendGoal_Response__init(message_memory);
}

void chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Response, accepted),  // bytes offset in struct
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
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(chapt4_interfaces__action__Move_SendGoal_Response),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_member_array,  // message members
  chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_SendGoal_Response__get_type_hash,
  &chapt4_interfaces__action__Move_SendGoal_Response__get_type_description,
  &chapt4_interfaces__action__Move_SendGoal_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Response)() {
  chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "chapt4_interfaces/action/move.h"
// Member `request`
// Member `response`
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_SendGoal_Event__init(message_memory);
}

void chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_SendGoal_Event__fini(message_memory);
}

size_t chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__Move_SendGoal_Event__request(
  const void * untyped_member)
{
  const chapt4_interfaces__action__Move_SendGoal_Request__Sequence * member =
    (const chapt4_interfaces__action__Move_SendGoal_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__Move_SendGoal_Event__request(
  const void * untyped_member, size_t index)
{
  const chapt4_interfaces__action__Move_SendGoal_Request__Sequence * member =
    (const chapt4_interfaces__action__Move_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__Move_SendGoal_Event__request(
  void * untyped_member, size_t index)
{
  chapt4_interfaces__action__Move_SendGoal_Request__Sequence * member =
    (chapt4_interfaces__action__Move_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__Move_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const chapt4_interfaces__action__Move_SendGoal_Request * item =
    ((const chapt4_interfaces__action__Move_SendGoal_Request *)
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__Move_SendGoal_Event__request(untyped_member, index));
  chapt4_interfaces__action__Move_SendGoal_Request * value =
    (chapt4_interfaces__action__Move_SendGoal_Request *)(untyped_value);
  *value = *item;
}

void chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__Move_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  chapt4_interfaces__action__Move_SendGoal_Request * item =
    ((chapt4_interfaces__action__Move_SendGoal_Request *)
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__Move_SendGoal_Event__request(untyped_member, index));
  const chapt4_interfaces__action__Move_SendGoal_Request * value =
    (const chapt4_interfaces__action__Move_SendGoal_Request *)(untyped_value);
  *item = *value;
}

bool chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__Move_SendGoal_Event__request(
  void * untyped_member, size_t size)
{
  chapt4_interfaces__action__Move_SendGoal_Request__Sequence * member =
    (chapt4_interfaces__action__Move_SendGoal_Request__Sequence *)(untyped_member);
  chapt4_interfaces__action__Move_SendGoal_Request__Sequence__fini(member);
  return chapt4_interfaces__action__Move_SendGoal_Request__Sequence__init(member, size);
}

size_t chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__Move_SendGoal_Event__response(
  const void * untyped_member)
{
  const chapt4_interfaces__action__Move_SendGoal_Response__Sequence * member =
    (const chapt4_interfaces__action__Move_SendGoal_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__Move_SendGoal_Event__response(
  const void * untyped_member, size_t index)
{
  const chapt4_interfaces__action__Move_SendGoal_Response__Sequence * member =
    (const chapt4_interfaces__action__Move_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__Move_SendGoal_Event__response(
  void * untyped_member, size_t index)
{
  chapt4_interfaces__action__Move_SendGoal_Response__Sequence * member =
    (chapt4_interfaces__action__Move_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__Move_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const chapt4_interfaces__action__Move_SendGoal_Response * item =
    ((const chapt4_interfaces__action__Move_SendGoal_Response *)
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__Move_SendGoal_Event__response(untyped_member, index));
  chapt4_interfaces__action__Move_SendGoal_Response * value =
    (chapt4_interfaces__action__Move_SendGoal_Response *)(untyped_value);
  *value = *item;
}

void chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__Move_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  chapt4_interfaces__action__Move_SendGoal_Response * item =
    ((chapt4_interfaces__action__Move_SendGoal_Response *)
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__Move_SendGoal_Event__response(untyped_member, index));
  const chapt4_interfaces__action__Move_SendGoal_Response * value =
    (const chapt4_interfaces__action__Move_SendGoal_Response *)(untyped_value);
  *item = *value;
}

bool chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__Move_SendGoal_Event__response(
  void * untyped_member, size_t size)
{
  chapt4_interfaces__action__Move_SendGoal_Response__Sequence * member =
    (chapt4_interfaces__action__Move_SendGoal_Response__Sequence *)(untyped_member);
  chapt4_interfaces__action__Move_SendGoal_Response__Sequence__fini(member);
  return chapt4_interfaces__action__Move_SendGoal_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Event, request),  // bytes offset in struct
    NULL,  // default value
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__Move_SendGoal_Event__request,  // size() function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__Move_SendGoal_Event__request,  // get_const(index) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__Move_SendGoal_Event__request,  // get(index) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__Move_SendGoal_Event__request,  // fetch(index, &value) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__Move_SendGoal_Event__request,  // assign(index, value) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__Move_SendGoal_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_SendGoal_Event, response),  // bytes offset in struct
    NULL,  // default value
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__Move_SendGoal_Event__response,  // size() function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__Move_SendGoal_Event__response,  // get_const(index) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__Move_SendGoal_Event__response,  // get(index) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__Move_SendGoal_Event__response,  // fetch(index, &value) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__Move_SendGoal_Event__response,  // assign(index, value) function pointer
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__Move_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(chapt4_interfaces__action__Move_SendGoal_Event),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_member_array,  // message members
  chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_SendGoal_Event__get_type_hash,
  &chapt4_interfaces__action__Move_SendGoal_Event__get_type_description,
  &chapt4_interfaces__action__Move_SendGoal_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Event)() {
  chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Request)();
  chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Response)();
  if (!chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_members = {
  "chapt4_interfaces__action",  // service namespace
  "Move_SendGoal",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_type_support_handle,
  NULL,  // response message
  // chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle
  NULL  // event_message
  // chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle
};


static rosidl_service_type_support_t chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_type_support_handle = {
  0,
  &chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_members,
  get_service_typesupport_handle_function,
  &chapt4_interfaces__action__Move_SendGoal_Request__rosidl_typesupport_introspection_c__Move_SendGoal_Request_message_type_support_handle,
  &chapt4_interfaces__action__Move_SendGoal_Response__rosidl_typesupport_introspection_c__Move_SendGoal_Response_message_type_support_handle,
  &chapt4_interfaces__action__Move_SendGoal_Event__rosidl_typesupport_introspection_c__Move_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    chapt4_interfaces,
    action,
    Move_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    chapt4_interfaces,
    action,
    Move_SendGoal
  ),
  &chapt4_interfaces__action__Move_SendGoal__get_type_hash,
  &chapt4_interfaces__action__Move_SendGoal__get_type_description,
  &chapt4_interfaces__action__Move_SendGoal__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal)(void) {
  if (!chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_SendGoal_Event)()->data;
  }

  return &chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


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

void chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_GetResult_Request__init(message_memory);
}

void chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(chapt4_interfaces__action__Move_GetResult_Request),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_member_array,  // message members
  chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_GetResult_Request__get_type_hash,
  &chapt4_interfaces__action__Move_GetResult_Request__get_type_description,
  &chapt4_interfaces__action__Move_GetResult_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Request)() {
  chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "chapt4_interfaces/action/move.h"
// Member `result`
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_GetResult_Response__init(message_memory);
}

void chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_GetResult_Response, status),  // bytes offset in struct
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
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(chapt4_interfaces__action__Move_GetResult_Response),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_member_array,  // message members
  chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_GetResult_Response__get_type_hash,
  &chapt4_interfaces__action__Move_GetResult_Response__get_type_description,
  &chapt4_interfaces__action__Move_GetResult_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Response)() {
  chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_Result)();
  if (!chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/service_event_info.h"
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "chapt4_interfaces/action/move.h"
// Member `request`
// Member `response`
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_GetResult_Event__init(message_memory);
}

void chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_GetResult_Event__fini(message_memory);
}

size_t chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__size_function__Move_GetResult_Event__request(
  const void * untyped_member)
{
  const chapt4_interfaces__action__Move_GetResult_Request__Sequence * member =
    (const chapt4_interfaces__action__Move_GetResult_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__Move_GetResult_Event__request(
  const void * untyped_member, size_t index)
{
  const chapt4_interfaces__action__Move_GetResult_Request__Sequence * member =
    (const chapt4_interfaces__action__Move_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_function__Move_GetResult_Event__request(
  void * untyped_member, size_t index)
{
  chapt4_interfaces__action__Move_GetResult_Request__Sequence * member =
    (chapt4_interfaces__action__Move_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__Move_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const chapt4_interfaces__action__Move_GetResult_Request * item =
    ((const chapt4_interfaces__action__Move_GetResult_Request *)
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__Move_GetResult_Event__request(untyped_member, index));
  chapt4_interfaces__action__Move_GetResult_Request * value =
    (chapt4_interfaces__action__Move_GetResult_Request *)(untyped_value);
  *value = *item;
}

void chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__Move_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  chapt4_interfaces__action__Move_GetResult_Request * item =
    ((chapt4_interfaces__action__Move_GetResult_Request *)
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_function__Move_GetResult_Event__request(untyped_member, index));
  const chapt4_interfaces__action__Move_GetResult_Request * value =
    (const chapt4_interfaces__action__Move_GetResult_Request *)(untyped_value);
  *item = *value;
}

bool chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__Move_GetResult_Event__request(
  void * untyped_member, size_t size)
{
  chapt4_interfaces__action__Move_GetResult_Request__Sequence * member =
    (chapt4_interfaces__action__Move_GetResult_Request__Sequence *)(untyped_member);
  chapt4_interfaces__action__Move_GetResult_Request__Sequence__fini(member);
  return chapt4_interfaces__action__Move_GetResult_Request__Sequence__init(member, size);
}

size_t chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__size_function__Move_GetResult_Event__response(
  const void * untyped_member)
{
  const chapt4_interfaces__action__Move_GetResult_Response__Sequence * member =
    (const chapt4_interfaces__action__Move_GetResult_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__Move_GetResult_Event__response(
  const void * untyped_member, size_t index)
{
  const chapt4_interfaces__action__Move_GetResult_Response__Sequence * member =
    (const chapt4_interfaces__action__Move_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_function__Move_GetResult_Event__response(
  void * untyped_member, size_t index)
{
  chapt4_interfaces__action__Move_GetResult_Response__Sequence * member =
    (chapt4_interfaces__action__Move_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__Move_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const chapt4_interfaces__action__Move_GetResult_Response * item =
    ((const chapt4_interfaces__action__Move_GetResult_Response *)
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__Move_GetResult_Event__response(untyped_member, index));
  chapt4_interfaces__action__Move_GetResult_Response * value =
    (chapt4_interfaces__action__Move_GetResult_Response *)(untyped_value);
  *value = *item;
}

void chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__Move_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  chapt4_interfaces__action__Move_GetResult_Response * item =
    ((chapt4_interfaces__action__Move_GetResult_Response *)
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_function__Move_GetResult_Event__response(untyped_member, index));
  const chapt4_interfaces__action__Move_GetResult_Response * value =
    (const chapt4_interfaces__action__Move_GetResult_Response *)(untyped_value);
  *item = *value;
}

bool chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__Move_GetResult_Event__response(
  void * untyped_member, size_t size)
{
  chapt4_interfaces__action__Move_GetResult_Response__Sequence * member =
    (chapt4_interfaces__action__Move_GetResult_Response__Sequence *)(untyped_member);
  chapt4_interfaces__action__Move_GetResult_Response__Sequence__fini(member);
  return chapt4_interfaces__action__Move_GetResult_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_GetResult_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_GetResult_Event, request),  // bytes offset in struct
    NULL,  // default value
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__size_function__Move_GetResult_Event__request,  // size() function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__Move_GetResult_Event__request,  // get_const(index) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_function__Move_GetResult_Event__request,  // get(index) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__Move_GetResult_Event__request,  // fetch(index, &value) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__Move_GetResult_Event__request,  // assign(index, value) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__Move_GetResult_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_GetResult_Event, response),  // bytes offset in struct
    NULL,  // default value
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__size_function__Move_GetResult_Event__response,  // size() function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__Move_GetResult_Event__response,  // get_const(index) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__get_function__Move_GetResult_Event__response,  // get(index) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__Move_GetResult_Event__response,  // fetch(index, &value) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__Move_GetResult_Event__response,  // assign(index, value) function pointer
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__Move_GetResult_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(chapt4_interfaces__action__Move_GetResult_Event),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_member_array,  // message members
  chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_GetResult_Event__get_type_hash,
  &chapt4_interfaces__action__Move_GetResult_Event__get_type_description,
  &chapt4_interfaces__action__Move_GetResult_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Event)() {
  chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Request)();
  chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Response)();
  if (!chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_members = {
  "chapt4_interfaces__action",  // service namespace
  "Move_GetResult",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_type_support_handle,
  NULL,  // response message
  // chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle
  NULL  // event_message
  // chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle
};


static rosidl_service_type_support_t chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_type_support_handle = {
  0,
  &chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_members,
  get_service_typesupport_handle_function,
  &chapt4_interfaces__action__Move_GetResult_Request__rosidl_typesupport_introspection_c__Move_GetResult_Request_message_type_support_handle,
  &chapt4_interfaces__action__Move_GetResult_Response__rosidl_typesupport_introspection_c__Move_GetResult_Response_message_type_support_handle,
  &chapt4_interfaces__action__Move_GetResult_Event__rosidl_typesupport_introspection_c__Move_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    chapt4_interfaces,
    action,
    Move_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    chapt4_interfaces,
    action,
    Move_GetResult
  ),
  &chapt4_interfaces__action__Move_GetResult__get_type_hash,
  &chapt4_interfaces__action__Move_GetResult__get_type_description,
  &chapt4_interfaces__action__Move_GetResult__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult)(void) {
  if (!chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_GetResult_Event)()->data;
  }

  return &chapt4_interfaces__action__detail__move__rosidl_typesupport_introspection_c__Move_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"
// already included above
// #include "chapt4_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__functions.h"
// already included above
// #include "chapt4_interfaces/action/detail/move__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "chapt4_interfaces/action/move.h"
// Member `feedback`
// already included above
// #include "chapt4_interfaces/action/detail/move__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  chapt4_interfaces__action__Move_FeedbackMessage__init(message_memory);
}

void chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_fini_function(void * message_memory)
{
  chapt4_interfaces__action__Move_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_FeedbackMessage, goal_id),  // bytes offset in struct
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
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(chapt4_interfaces__action__Move_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_members = {
  "chapt4_interfaces__action",  // message namespace
  "Move_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(chapt4_interfaces__action__Move_FeedbackMessage),
  false,  // has_any_key_member_
  chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_member_array,  // message members
  chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_type_support_handle = {
  0,
  &chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &chapt4_interfaces__action__Move_FeedbackMessage__get_type_hash,
  &chapt4_interfaces__action__Move_FeedbackMessage__get_type_description,
  &chapt4_interfaces__action__Move_FeedbackMessage__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_chapt4_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_FeedbackMessage)() {
  chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, chapt4_interfaces, action, Move_Feedback)();
  if (!chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &chapt4_interfaces__action__Move_FeedbackMessage__rosidl_typesupport_introspection_c__Move_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
