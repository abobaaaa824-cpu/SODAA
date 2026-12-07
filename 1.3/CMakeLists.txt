cmake_minimum_required(VERSION 3.20)
project(palindrome_lab3 C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Реалізація через масив
add_executable(array_version 1.c)

# Реалізація через однозв'язний список
add_executable(list_version 1.c)
target_compile_definitions(list_version PRIVATE USE_LISTS)
