cmake_minimum_required(VERSION 3.10)
project(lab3)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directories
include_directories(include)

# Main executable
add_executable(lab3
        src/main.cpp
        src/figure.cpp
        src/rhombus.cpp
        src/fivesquare.cpp
        src/sixsquare.cpp
)

# Подключаем GoogleTest через FetchContent
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()


# Тесты
add_executable(tests
        test_case.cpp
        src/figure.cpp
        src/rhombus.cpp
        src/fivesquare.cpp
        src/sixsquare.cpp
)
target_include_directories(tests PRIVATE include)
target_link_libraries(tests gtest gtest_main)

include(GoogleTest)
gtest_discover_tests(tests)