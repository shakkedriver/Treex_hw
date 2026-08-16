cmake_minimum_required(VERSION 4.3)
project(untitled2)

set(CMAKE_CXX_STANDARD 17)

add_executable(untitled2 main.cpp
        LogFileProcessor.cpp
        LogFileProcessor.h
        SensorStats.cpp
        SensorStats.h)
