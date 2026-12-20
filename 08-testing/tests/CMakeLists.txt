add_executable(test_add test_add.cpp)
target_link_libraries(test_add PRIVATE calculator_math)
add_test(NAME calculator_add COMMAND test_add)

add_executable(test_subtract test_subtract.cpp)
target_link_libraries(test_subtract PRIVATE calculator_math)
add_test(NAME calculator_subtract COMMAND test_subtract)
