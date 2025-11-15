// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from auto_aim_interfaces:msg/Chassis.idl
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
#include "auto_aim_interfaces/msg/detail/chassis__struct.h"
#include "auto_aim_interfaces/msg/detail/chassis__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool auto_aim_interfaces__msg__chassis__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[41];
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
    assert(strncmp("auto_aim_interfaces.msg._chassis.Chassis", full_classname_dest, 40) == 0);
  }
  auto_aim_interfaces__msg__Chassis * ros_message = _ros_message;
  {  // chassis_yaw_offset
    PyObject * field = PyObject_GetAttrString(_pymsg, "chassis_yaw_offset");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->chassis_yaw_offset = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // damaged_armor_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "damaged_armor_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->damaged_armor_id = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * auto_aim_interfaces__msg__chassis__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of Chassis */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("auto_aim_interfaces.msg._chassis");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "Chassis");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  auto_aim_interfaces__msg__Chassis * ros_message = (auto_aim_interfaces__msg__Chassis *)raw_ros_message;
  {  // chassis_yaw_offset
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->chassis_yaw_offset);
    {
      int rc = PyObject_SetAttrString(_pymessage, "chassis_yaw_offset", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // damaged_armor_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->damaged_armor_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "damaged_armor_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
