// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from referee_interfaces:msg/EnemyStatus.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "referee_interfaces/msg/detail/enemy_status__struct.h"
#include "referee_interfaces/msg/detail/enemy_status__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__point__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__point__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__point__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__point__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__point__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__point__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__point__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__point__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__point__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__point__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool referee_interfaces__msg__enemy_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[49];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("referee_interfaces.msg._enemy_status.EnemyStatus", full_classname_dest, 48) == 0);
  }
  referee_interfaces__msg__EnemyStatus * ros_message = _ros_message;
  {  // hero_position
    PyObject * field = PyObject_GetAttrString(_pymsg, "hero_position");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__point__convert_from_py(field, &ros_message->hero_position)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // hero_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "hero_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->hero_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // standard_3_position
    PyObject * field = PyObject_GetAttrString(_pymsg, "standard_3_position");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__point__convert_from_py(field, &ros_message->standard_3_position)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // standard_3_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "standard_3_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->standard_3_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // standard_4_position
    PyObject * field = PyObject_GetAttrString(_pymsg, "standard_4_position");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__point__convert_from_py(field, &ros_message->standard_4_position)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // standard_4_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "standard_4_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->standard_4_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // engineer_position
    PyObject * field = PyObject_GetAttrString(_pymsg, "engineer_position");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__point__convert_from_py(field, &ros_message->engineer_position)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // engineer_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "engineer_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->engineer_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // sentry_position
    PyObject * field = PyObject_GetAttrString(_pymsg, "sentry_position");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__point__convert_from_py(field, &ros_message->sentry_position)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // sentry_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "sentry_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->sentry_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // base_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "base_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->base_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // outpost_hp
    PyObject * field = PyObject_GetAttrString(_pymsg, "outpost_hp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->outpost_hp = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * referee_interfaces__msg__enemy_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of EnemyStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("referee_interfaces.msg._enemy_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "EnemyStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  referee_interfaces__msg__EnemyStatus * ros_message = (referee_interfaces__msg__EnemyStatus *)raw_ros_message;
  {  // hero_position
    PyObject * field = NULL;
    field = geometry_msgs__msg__point__convert_to_py(&ros_message->hero_position);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "hero_position", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // hero_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->hero_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "hero_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // standard_3_position
    PyObject * field = NULL;
    field = geometry_msgs__msg__point__convert_to_py(&ros_message->standard_3_position);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "standard_3_position", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // standard_3_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->standard_3_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "standard_3_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // standard_4_position
    PyObject * field = NULL;
    field = geometry_msgs__msg__point__convert_to_py(&ros_message->standard_4_position);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "standard_4_position", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // standard_4_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->standard_4_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "standard_4_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // engineer_position
    PyObject * field = NULL;
    field = geometry_msgs__msg__point__convert_to_py(&ros_message->engineer_position);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "engineer_position", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // engineer_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->engineer_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "engineer_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sentry_position
    PyObject * field = NULL;
    field = geometry_msgs__msg__point__convert_to_py(&ros_message->sentry_position);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "sentry_position", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // sentry_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->sentry_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "sentry_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // base_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->base_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "base_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // outpost_hp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->outpost_hp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "outpost_hp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
