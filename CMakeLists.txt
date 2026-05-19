cmake_minimum_required(VERSION 3.28)
project(prog_2_showcase)

set(CMAKE_CXX_STANDARD 17)

add_executable(prog_2_showcase src/main.cpp
        src/InvalidLocationException.cpp
        src/Sensor.cpp
        src/SensorHub.cpp
        src/TemperatureSensor.cpp
        src/TemperatureSensorGPS.cpp)
