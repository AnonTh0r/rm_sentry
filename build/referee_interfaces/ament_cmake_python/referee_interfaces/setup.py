from setuptools import find_packages
from setuptools import setup

setup(
    name='referee_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('referee_interfaces', 'referee_interfaces.*')),
)
