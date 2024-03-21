cmake_minimum_required(VERSION 3.27)
project(Task2_17_DPSA_University)

set(CMAKE_CXX_STANDARD 14)

include_directories(include)

add_executable(Task2_17_DPSA_University
        include/task.h
        source/modules/task.cpp
        source/main.cpp
        source/modules/utils.cpp
        include/utils.h)
