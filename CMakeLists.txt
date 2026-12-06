
cmake_minimum_required(VERSION 3.27)
project(cp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cp main.cpp)

target_compile_options(cp PRIVATE
        -Wall
        -Wextra
)
