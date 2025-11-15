# generated from rosidl_generator_py/resource/_idl.py.em
# with input from referee_interfaces:msg/SetPose.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SetPose(type):
    """Metaclass of message 'SetPose'."""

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
            module = import_type_support('referee_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'referee_interfaces.msg.SetPose')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__set_pose
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__set_pose
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__set_pose
            cls._TYPE_SUPPORT = module.type_support_msg__msg__set_pose
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__set_pose

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetPose(metaclass=Metaclass_SetPose):
    """Message class 'SetPose'."""

    __slots__ = [
        '_patrol_pose',
        '_attack_pose',
        '_defence_pose',
        '_pose',
    ]

    _fields_and_field_types = {
        'patrol_pose': 'uint8',
        'attack_pose': 'uint8',
        'defence_pose': 'uint8',
        'pose': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.patrol_pose = kwargs.get('patrol_pose', int())
        self.attack_pose = kwargs.get('attack_pose', int())
        self.defence_pose = kwargs.get('defence_pose', int())
        self.pose = kwargs.get('pose', int())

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
        if self.patrol_pose != other.patrol_pose:
            return False
        if self.attack_pose != other.attack_pose:
            return False
        if self.defence_pose != other.defence_pose:
            return False
        if self.pose != other.pose:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def patrol_pose(self):
        """Message field 'patrol_pose'."""
        return self._patrol_pose

    @patrol_pose.setter
    def patrol_pose(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'patrol_pose' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'patrol_pose' field must be an unsigned integer in [0, 255]"
        self._patrol_pose = value

    @builtins.property
    def attack_pose(self):
        """Message field 'attack_pose'."""
        return self._attack_pose

    @attack_pose.setter
    def attack_pose(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'attack_pose' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'attack_pose' field must be an unsigned integer in [0, 255]"
        self._attack_pose = value

    @builtins.property
    def defence_pose(self):
        """Message field 'defence_pose'."""
        return self._defence_pose

    @defence_pose.setter
    def defence_pose(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'defence_pose' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'defence_pose' field must be an unsigned integer in [0, 255]"
        self._defence_pose = value

    @builtins.property
    def pose(self):
        """Message field 'pose'."""
        return self._pose

    @pose.setter
    def pose(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pose' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pose' field must be an unsigned integer in [0, 255]"
        self._pose = value
