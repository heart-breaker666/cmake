cmake_minimum_required(VERSION 3.16)

project(CalculatorConsumer LANGUAGES CXX)

find_package(CalculatorMath 1.0 CONFIG REQUIRED)

add_executable(use_calculator main.cpp)

target_link_libraries(use_calculator PRIVATE CalculatorMath::calculator_math)
