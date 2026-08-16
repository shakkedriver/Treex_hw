cmake_minimum_required(VERSION 4.3)
project(Treex_hw)

set(CMAKE_CXX_STANDARD 17)

add_executable(Treex_hw main.cpp
        LogFileProcessor.cpp
        LogFileProcessor.h
        SensorStats.cpp
        SensorStats.h)
