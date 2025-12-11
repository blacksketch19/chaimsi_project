// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from raft_interfaces:srv/RequestVote.idl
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
#include "raft_interfaces/srv/detail/request_vote__struct.h"
#include "raft_interfaces/srv/detail/request_vote__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool raft_interfaces__srv__request_vote__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[54];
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
    assert(strncmp("raft_interfaces.srv._request_vote.RequestVote_Request", full_classname_dest, 53) == 0);
  }
  raft_interfaces__srv__RequestVote_Request * ros_message = _ros_message;
  {  // term
    PyObject * field = PyObject_GetAttrString(_pymsg, "term");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->term = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // candidate_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "candidate_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->candidate_id = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // last_log_index
    PyObject * field = PyObject_GetAttrString(_pymsg, "last_log_index");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->last_log_index = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // last_log_term
    PyObject * field = PyObject_GetAttrString(_pymsg, "last_log_term");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->last_log_term = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * raft_interfaces__srv__request_vote__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of RequestVote_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("raft_interfaces.srv._request_vote");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "RequestVote_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  raft_interfaces__srv__RequestVote_Request * ros_message = (raft_interfaces__srv__RequestVote_Request *)raw_ros_message;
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
  {  // candidate_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->candidate_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "candidate_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // last_log_index
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->last_log_index);
    {
      int rc = PyObject_SetAttrString(_pymessage, "last_log_index", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // last_log_term
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->last_log_term);
    {
      int rc = PyObject_SetAttrString(_pymessage, "last_log_term", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
// already included above
// #include <Python.h>
// already included above
// #include <stdbool.h>
// already included above
// #include "numpy/ndarrayobject.h"
// already included above
// #include "rosidl_runtime_c/visibility_control.h"
// already included above
// #include "raft_interfaces/srv/detail/request_vote__struct.h"
// already included above
// #include "raft_interfaces/srv/detail/request_vote__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool raft_interfaces__srv__request_vote__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[55];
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
    assert(strncmp("raft_interfaces.srv._request_vote.RequestVote_Response", full_classname_dest, 54) == 0);
  }
  raft_interfaces__srv__RequestVote_Response * ros_message = _ros_message;
  {  // term
    PyObject * field = PyObject_GetAttrString(_pymsg, "term");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->term = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }
  {  // vote_granted
    PyObject * field = PyObject_GetAttrString(_pymsg, "vote_granted");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vote_granted = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * raft_interfaces__srv__request_vote__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of RequestVote_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("raft_interfaces.srv._request_vote");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "RequestVote_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  raft_interfaces__srv__RequestVote_Response * ros_message = (raft_interfaces__srv__RequestVote_Response *)raw_ros_message;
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
  {  // vote_granted
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vote_granted ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vote_granted", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
