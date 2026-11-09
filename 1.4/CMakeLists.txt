cmake_minimum_required(VERSION 3.16)
project(practical_4_v26 C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(method_with_buffer 1.c voids.h)
add_executable(method_one_temp 2.c voids2.h)
