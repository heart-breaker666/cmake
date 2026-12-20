cmake_minimum_required(VERSION 3.16)

project(CMakeLearning LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

add_library(calculator_math SHARED
    src/add.cpp
    src/subtract.cpp
)

target_include_directories(calculator_math PUBLIC include)

add_executable(calculator src/main.cpp)

target_link_libraries(calculator PRIVATE calculator_math)
