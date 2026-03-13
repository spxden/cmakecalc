cmake_minimum_required(VERSION 3.10)

project(calc)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(calc
    src/main.cpp
    src/calc.cpp
)
