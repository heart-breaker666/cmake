add_library(calculator_math SHARED
    src/add.cpp
    src/subtract.cpp
)

target_include_directories(calculator_math PUBLIC
    "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>"
    "$<INSTALL_INTERFACE:include>"
)

target_compile_options(calculator_math PRIVATE -Wall -Wextra)

if(ENABLE_CALCULATOR_TRACE)
    target_compile_definitions(calculator_math PRIVATE CALCULATOR_TRACE)
endif()

install(TARGETS calculator_math
    EXPORT CalculatorMathTargets
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
    RUNTIME DESTINATION bin
)

install(FILES include/calculator.h DESTINATION include)

install(EXPORT CalculatorMathTargets
    NAMESPACE CalculatorMath::
    DESTINATION lib/cmake/CalculatorMath
)

include(CMakePackageConfigHelpers)

configure_package_config_file(
    CalculatorMathConfig.cmake.in
    "${CMAKE_CURRENT_BINARY_DIR}/CalculatorMathConfig.cmake"
    INSTALL_DESTINATION lib/cmake/CalculatorMath
)

write_basic_package_version_file(
    "${CMAKE_CURRENT_BINARY_DIR}/CalculatorMathConfigVersion.cmake"
    VERSION "${PROJECT_VERSION}"
    COMPATIBILITY SameMajorVersion
)

install(FILES
    "${CMAKE_CURRENT_BINARY_DIR}/CalculatorMathConfig.cmake"
    "${CMAKE_CURRENT_BINARY_DIR}/CalculatorMathConfigVersion.cmake"
    DESTINATION lib/cmake/CalculatorMath
)
