add_library(calculator_math SHARED
    src/add.cpp
    src/subtract.cpp
)

target_include_directories(calculator_math PUBLIC include)
