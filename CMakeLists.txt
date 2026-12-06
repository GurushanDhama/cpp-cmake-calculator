cmake_minimum_required(VERSION 3.16)

project(Calculator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(calculator_lib
    src/calculator.cpp
)

target_include_directories(calculator_lib PUBLIC include)

target_compile_options(calculator_lib PRIVATE -Wall -Wextra)

add_executable(calculator
    src/main.cpp
)

target_link_libraries(calculator PRIVATE calculator_lib)

target_compile_options(calculator PRIVATE -Wall -Wextra)

enable_testing()

add_executable(test_calculator
    tests/test_calculator.cpp
)

target_link_libraries(test_calculator PRIVATE calculator_lib)

add_test(
    NAME CalculatorTests
    COMMAND test_calculator
)
