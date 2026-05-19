cmake_minimum_required(VERSION 3.28)
project(prog_2_showcase)

set(CMAKE_CXX_STANDARD 17)

add_executable(prog_2_showcase main.cpp
        InvalidLocationException.cpp
        Sensor.cpp
        SensorHub.cpp
        TemperatureSensor.cpp
        TemperatureSensorGPS.cpp)
