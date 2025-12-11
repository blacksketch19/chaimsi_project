// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from raft_interfaces:msg/Heartbeat.idl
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
#include "raft_interfaces/msg/detail/heartbeat__struct.h"
#include "raft_interfaces/msg/detail/heartbeat__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool raft_interfaces__msg__heartbeat__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("raft_interfaces.msg._heartbeat.Heartbeat", full_classname_dest, 40) == 0);
  }
  raft_interfaces__msg__Heartbeat * ros_message = _ros_message;
  {  // term
    PyObject * field = PyObject_GetAttrString(_pymsg, "term");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->term = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // leader_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "leader_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->leader_id = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // leader_commit
    PyObject * field = PyObject_GetAttrString(_pymsg, "leader_commit");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->leader_commit = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // log_index
    PyObject * field = PyObject_GetAttrString(_pymsg, "log_index");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->log_index = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // data
    PyObject * field = PyObject_GetAttrString(_pymsg, "data");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->data, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * raft_interfaces__msg__heartbeat__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of Heartbeat */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("raft_interfaces.msg._heartbeat");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "Heartbeat");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  raft_interfaces__msg__Heartbeat * ros_message = (raft_interfaces__msg__Heartbeat *)raw_ros_message;
  {  // term
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->term);
    {
      int rc = PyObject_SetAttrString(_pymessage, "term", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // leader_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->leader_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "leader_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // leader_commit
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->leader_commit);
    {
      int rc = PyObject_SetAttrString(_pymessage, "leader_commit", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // log_index
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->log_index);
    {
      int rc = PyObject_SetAttrString(_pymessage, "log_index", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // data
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->data.data,
      strlen(ros_message->data.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "data", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
