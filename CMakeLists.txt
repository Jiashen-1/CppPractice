cmake_minimum_required(VERSION 3.27)
project(cp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_FLAGS "-O2 -Wall")
set(CMAKE_C_FLAGS_DEBUG "${CMAKE_C_FLAGS_DEBUG} -O0")
# GCC / Clang
set(CMAKE_CXX_FLAGS_DEBUG "-O0 -g3")

add_executable(cp main.cpp)