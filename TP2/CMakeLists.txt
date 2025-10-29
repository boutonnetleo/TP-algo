cmake_minimum_required(VERSION 3.10)
project(MemorySegments LANGUAGES CXX)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -g")

add_executable(ex1 ex1.cpp ex1.h)
add_executable(ex2 ex2.cpp)
add_executable(ex3 ex3.cpp)