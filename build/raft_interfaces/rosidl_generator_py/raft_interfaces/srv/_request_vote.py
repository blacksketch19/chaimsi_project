# generated from rosidl_generator_py/resource/_idl.py.em
# with input from raft_interfaces:srv/RequestVote.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RequestVote_Request(type):
    """Metaclass of message 'RequestVote_Request'."""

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
                'raft_interfaces.srv.RequestVote_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__request_vote__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__request_vote__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__request_vote__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__request_vote__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__request_vote__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RequestVote_Request(metaclass=Metaclass_RequestVote_Request):
    """Message class 'RequestVote_Request'."""

    __slots__ = [
        '_term',
        '_candidate_id',
        '_last_log_index',
        '_last_log_term',
    ]

    _fields_and_field_types = {
        'term': 'uint64',
        'candidate_id': 'uint64',
        'last_log_index': 'uint64',
        'last_log_term': 'uint64',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.term = kwargs.get('term', int())
        self.candidate_id = kwargs.get('candidate_id', int())
        self.last_log_index = kwargs.get('last_log_index', int())
        self.last_log_term = kwargs.get('last_log_term', int())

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
        if self.candidate_id != other.candidate_id:
            return False
        if self.last_log_index != other.last_log_index:
            return False
        if self.last_log_term != other.last_log_term:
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
    def candidate_id(self):
        """Message field 'candidate_id'."""
        return self._candidate_id

    @candidate_id.setter
    def candidate_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'candidate_id' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'candidate_id' field must be an unsigned integer in [0, 18446744073709551615]"
        self._candidate_id = value

    @property
    def last_log_index(self):
        """Message field 'last_log_index'."""
        return self._last_log_index

    @last_log_index.setter
    def last_log_index(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'last_log_index' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'last_log_index' field must be an unsigned integer in [0, 18446744073709551615]"
        self._last_log_index = value

    @property
    def last_log_term(self):
        """Message field 'last_log_term'."""
        return self._last_log_term

    @last_log_term.setter
    def last_log_term(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'last_log_term' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'last_log_term' field must be an unsigned integer in [0, 18446744073709551615]"
        self._last_log_term = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_RequestVote_Response(type):
    """Metaclass of message 'RequestVote_Response'."""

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
                'raft_interfaces.srv.RequestVote_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__request_vote__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__request_vote__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__request_vote__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__request_vote__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__request_vote__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RequestVote_Response(metaclass=Metaclass_RequestVote_Response):
    """Message class 'RequestVote_Response'."""

    __slots__ = [
        '_term',
        '_vote_granted',
    ]

    _fields_and_field_types = {
        'term': 'uint64',
        'vote_granted': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.term = kwargs.get('term', int())
        self.vote_granted = kwargs.get('vote_granted', bool())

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
        if self.vote_granted != other.vote_granted:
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
    def vote_granted(self):
        """Message field 'vote_granted'."""
        return self._vote_granted

    @vote_granted.setter
    def vote_granted(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vote_granted' field must be of type 'bool'"
        self._vote_granted = value


class Metaclass_RequestVote(type):
    """Metaclass of service 'RequestVote'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('raft_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'raft_interfaces.srv.RequestVote')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__request_vote

            from raft_interfaces.srv import _request_vote
            if _request_vote.Metaclass_RequestVote_Request._TYPE_SUPPORT is None:
                _request_vote.Metaclass_RequestVote_Request.__import_type_support__()
            if _request_vote.Metaclass_RequestVote_Response._TYPE_SUPPORT is None:
                _request_vote.Metaclass_RequestVote_Response.__import_type_support__()


class RequestVote(metaclass=Metaclass_RequestVote):
    from raft_interfaces.srv._request_vote import RequestVote_Request as Request
    from raft_interfaces.srv._request_vote import RequestVote_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
