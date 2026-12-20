add_library(calculator_math SHARED
    src/add.cpp
    src/subtract.cpp
)

target_include_directories(calculator_math PUBLIC include)

target_compile_options(calculator_math PRIVATE -Wall -Wextra)

if(ENABLE_CALCULATOR_TRACE)
    target_compile_definitions(calculator_math PRIVATE CALCULATOR_TRACE)
endif()
