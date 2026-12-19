cmake_minimum_required(VERSION 3.28)
project(strings)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(strings task1.cpp text_util.cpp)
add_executable(strings_task2 task2.cpp text_util.cpp)
add_executable(strings_task3 task3.cpp text_util.cpp)