cmake_minimum_required(VERSION 3.16)

project(CMakeLearning LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

add_executable(calculator
    src/main.cpp
    src/add.cpp
    src/subtract.cpp
)

target_include_directories(calculator PRIVATE include)
