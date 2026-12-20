cmake_minimum_required(VERSION 3.16)

project(CMakeLearning VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

option(ENABLE_CALCULATOR_TRACE "Print calculation trace" OFF)

add_subdirectory(math)
add_subdirectory(app)

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(tests)
endif()

set(CPACK_GENERATOR "TGZ")
set(CPACK_PACKAGE_NAME "calculator")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")

include(CPack)
