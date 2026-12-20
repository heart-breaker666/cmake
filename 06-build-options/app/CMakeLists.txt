add_executable(calculator main.cpp)

target_link_libraries(calculator PRIVATE calculator_math)
target_compile_options(calculator PRIVATE -Wall -Wextra)
