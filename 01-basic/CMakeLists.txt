cmake_minimum_required(VERSION 3.16)

project(CMakeLearning LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

add_executable(calculator main.cpp)
