# generated from rosidl_generator_py/resource/_idl.py.em
# with input from referee_interfaces:msg/EnemyStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_EnemyStatus(type):
    """Metaclass of message 'EnemyStatus'."""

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
                'referee_interfaces.msg.EnemyStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__enemy_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__enemy_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__enemy_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__enemy_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__enemy_status

            from geometry_msgs.msg import Point
            if Point.__class__._TYPE_SUPPORT is None:
                Point.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class EnemyStatus(metaclass=Metaclass_EnemyStatus):
    """Message class 'EnemyStatus'."""

    __slots__ = [
        '_hero_position',
        '_hero_hp',
        '_standard_3_position',
        '_standard_3_hp',
        '_standard_4_position',
        '_standard_4_hp',
        '_engineer_position',
        '_engineer_hp',
        '_sentry_position',
        '_sentry_hp',
        '_base_hp',
        '_outpost_hp',
    ]

    _fields_and_field_types = {
        'hero_position': 'geometry_msgs/Point',
        'hero_hp': 'uint16',
        'standard_3_position': 'geometry_msgs/Point',
        'standard_3_hp': 'uint16',
        'standard_4_position': 'geometry_msgs/Point',
        'standard_4_hp': 'uint16',
        'engineer_position': 'geometry_msgs/Point',
        'engineer_hp': 'uint16',
        'sentry_position': 'geometry_msgs/Point',
        'sentry_hp': 'uint16',
        'base_hp': 'uint16',
        'outpost_hp': 'uint16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Point'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from geometry_msgs.msg import Point
        self.hero_position = kwargs.get('hero_position', Point())
        self.hero_hp = kwargs.get('hero_hp', int())
        from geometry_msgs.msg import Point
        self.standard_3_position = kwargs.get('standard_3_position', Point())
        self.standard_3_hp = kwargs.get('standard_3_hp', int())
        from geometry_msgs.msg import Point
        self.standard_4_position = kwargs.get('standard_4_position', Point())
        self.standard_4_hp = kwargs.get('standard_4_hp', int())
        from geometry_msgs.msg import Point
        self.engineer_position = kwargs.get('engineer_position', Point())
        self.engineer_hp = kwargs.get('engineer_hp', int())
        from geometry_msgs.msg import Point
        self.sentry_position = kwargs.get('sentry_position', Point())
        self.sentry_hp = kwargs.get('sentry_hp', int())
        self.base_hp = kwargs.get('base_hp', int())
        self.outpost_hp = kwargs.get('outpost_hp', int())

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
        if self.hero_position != other.hero_position:
            return False
        if self.hero_hp != other.hero_hp:
            return False
        if self.standard_3_position != other.standard_3_position:
            return False
        if self.standard_3_hp != other.standard_3_hp:
            return False
        if self.standard_4_position != other.standard_4_position:
            return False
        if self.standard_4_hp != other.standard_4_hp:
            return False
        if self.engineer_position != other.engineer_position:
            return False
        if self.engineer_hp != other.engineer_hp:
            return False
        if self.sentry_position != other.sentry_position:
            return False
        if self.sentry_hp != other.sentry_hp:
            return False
        if self.base_hp != other.base_hp:
            return False
        if self.outpost_hp != other.outpost_hp:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def hero_position(self):
        """Message field 'hero_position'."""
        return self._hero_position

    @hero_position.setter
    def hero_position(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'hero_position' field must be a sub message of type 'Point'"
        self._hero_position = value

    @builtins.property
    def hero_hp(self):
        """Message field 'hero_hp'."""
        return self._hero_hp

    @hero_hp.setter
    def hero_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'hero_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'hero_hp' field must be an unsigned integer in [0, 65535]"
        self._hero_hp = value

    @builtins.property
    def standard_3_position(self):
        """Message field 'standard_3_position'."""
        return self._standard_3_position

    @standard_3_position.setter
    def standard_3_position(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'standard_3_position' field must be a sub message of type 'Point'"
        self._standard_3_position = value

    @builtins.property
    def standard_3_hp(self):
        """Message field 'standard_3_hp'."""
        return self._standard_3_hp

    @standard_3_hp.setter
    def standard_3_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'standard_3_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'standard_3_hp' field must be an unsigned integer in [0, 65535]"
        self._standard_3_hp = value

    @builtins.property
    def standard_4_position(self):
        """Message field 'standard_4_position'."""
        return self._standard_4_position

    @standard_4_position.setter
    def standard_4_position(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'standard_4_position' field must be a sub message of type 'Point'"
        self._standard_4_position = value

    @builtins.property
    def standard_4_hp(self):
        """Message field 'standard_4_hp'."""
        return self._standard_4_hp

    @standard_4_hp.setter
    def standard_4_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'standard_4_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'standard_4_hp' field must be an unsigned integer in [0, 65535]"
        self._standard_4_hp = value

    @builtins.property
    def engineer_position(self):
        """Message field 'engineer_position'."""
        return self._engineer_position

    @engineer_position.setter
    def engineer_position(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'engineer_position' field must be a sub message of type 'Point'"
        self._engineer_position = value

    @builtins.property
    def engineer_hp(self):
        """Message field 'engineer_hp'."""
        return self._engineer_hp

    @engineer_hp.setter
    def engineer_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'engineer_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'engineer_hp' field must be an unsigned integer in [0, 65535]"
        self._engineer_hp = value

    @builtins.property
    def sentry_position(self):
        """Message field 'sentry_position'."""
        return self._sentry_position

    @sentry_position.setter
    def sentry_position(self, value):
        if __debug__:
            from geometry_msgs.msg import Point
            assert \
                isinstance(value, Point), \
                "The 'sentry_position' field must be a sub message of type 'Point'"
        self._sentry_position = value

    @builtins.property
    def sentry_hp(self):
        """Message field 'sentry_hp'."""
        return self._sentry_hp

    @sentry_hp.setter
    def sentry_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'sentry_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'sentry_hp' field must be an unsigned integer in [0, 65535]"
        self._sentry_hp = value

    @builtins.property
    def base_hp(self):
        """Message field 'base_hp'."""
        return self._base_hp

    @base_hp.setter
    def base_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'base_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'base_hp' field must be an unsigned integer in [0, 65535]"
        self._base_hp = value

    @builtins.property
    def outpost_hp(self):
        """Message field 'outpost_hp'."""
        return self._outpost_hp

    @outpost_hp.setter
    def outpost_hp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'outpost_hp' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'outpost_hp' field must be an unsigned integer in [0, 65535]"
        self._outpost_hp = value
