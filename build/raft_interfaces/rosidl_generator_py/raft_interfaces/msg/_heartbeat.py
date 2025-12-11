# generated from rosidl_generator_py/resource/_idl.py.em
# with input from raft_interfaces:msg/Heartbeat.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Heartbeat(type):
    """Metaclass of message 'Heartbeat'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('raft_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'raft_interfaces.msg.Heartbeat')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__heartbeat
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__heartbeat
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__heartbeat
            cls._TYPE_SUPPORT = module.type_support_msg__msg__heartbeat
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__heartbeat

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Heartbeat(metaclass=Metaclass_Heartbeat):
    """Message class 'Heartbeat'."""

    __slots__ = [
        '_term',
        '_leader_id',
        '_leader_commit',
        '_log_index',
        '_data',
    ]

    _fields_and_field_types = {
        'term': 'uint64',
        'leader_id': 'uint64',
        'leader_commit': 'uint64',
        'log_index': 'uint64',
        'data': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.term = kwargs.get('term', int())
        self.leader_id = kwargs.get('leader_id', int())
        self.leader_commit = kwargs.get('leader_commit', int())
        self.log_index = kwargs.get('log_index', int())
        self.data = kwargs.get('data', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.term != other.term:
            return False
        if self.leader_id != other.leader_id:
            return False
        if self.leader_commit != other.leader_commit:
            return False
        if self.log_index != other.log_index:
            return False
        if self.data != other.data:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @property
    def term(self):
        """Message field 'term'."""
        return self._term

    @term.setter
    def term(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'term' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'term' field must be an unsigned integer in [0, 18446744073709551615]"
        self._term = value

    @property
    def leader_id(self):
        """Message field 'leader_id'."""
        return self._leader_id

    @leader_id.setter
    def leader_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'leader_id' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'leader_id' field must be an unsigned integer in [0, 18446744073709551615]"
        self._leader_id = value

    @property
    def leader_commit(self):
        """Message field 'leader_commit'."""
        return self._leader_commit

    @leader_commit.setter
    def leader_commit(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'leader_commit' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'leader_commit' field must be an unsigned integer in [0, 18446744073709551615]"
        self._leader_commit = value

    @property
    def log_index(self):
        """Message field 'log_index'."""
        return self._log_index

    @log_index.setter
    def log_index(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'log_index' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'log_index' field must be an unsigned integer in [0, 18446744073709551615]"
        self._log_index = value

    @property
    def data(self):
        """Message field 'data'."""
        return self._data

    @data.setter
    def data(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'data' field must be of type 'str'"
        self._data = value
