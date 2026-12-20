find_package(ZLIB REQUIRED)

message(STATUS "ZLIB include directories: ${ZLIB_INCLUDE_DIRS}")
message(STATUS "ZLIB libraries: ${ZLIB_LIBRARIES}")

add_executable(calculator main.cpp)

target_link_libraries(calculator PRIVATE
    calculator_math
    ZLIB::ZLIB
)

target_compile_options(calculator PRIVATE -Wall -Wextra)

set_target_properties(calculator PROPERTIES
    INSTALL_RPATH "$ORIGIN/../lib"
)

install(TARGETS calculator RUNTIME DESTINATION bin)
