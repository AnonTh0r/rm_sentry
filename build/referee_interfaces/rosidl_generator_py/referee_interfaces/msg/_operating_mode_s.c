// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from referee_interfaces:msg/OperatingMode.idl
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
#include "referee_interfaces/msg/detail/operating_mode__struct.h"
#include "referee_interfaces/msg/detail/operating_mode__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool referee_interfaces__msg__operating_mode__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[53];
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
    assert(strncmp("referee_interfaces.msg._operating_mode.OperatingMode", full_classname_dest, 52) == 0);
  }
  referee_interfaces__msg__OperatingMode * ros_message = _ros_message;
  {  // full_auto
    PyObject * field = PyObject_GetAttrString(_pymsg, "full_auto");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->full_auto = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // semi_auto
    PyObject * field = PyObject_GetAttrString(_pymsg, "semi_auto");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->semi_auto = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * referee_interfaces__msg__operating_mode__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of OperatingMode */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("referee_interfaces.msg._operating_mode");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "OperatingMode");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  referee_interfaces__msg__OperatingMode * ros_message = (referee_interfaces__msg__OperatingMode *)raw_ros_message;
  {  // full_auto
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->full_auto);
    {
      int rc = PyObject_SetAttrString(_pymessage, "full_auto", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // semi_auto
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->semi_auto);
    {
      int rc = PyObject_SetAttrString(_pymessage, "semi_auto", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
