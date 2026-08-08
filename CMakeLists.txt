cmake_minimum_required(VERSION 3.25)

project(RhythmEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0
)

FetchContent_MakeAvailable(googletest)

add_executable(
    rhythm_engine
    src/main.cpp
)

enable_testing()

add_executable(
    rhythm_tests
    tests/NoteTests.cpp
    tests/ChartTests.cpp
)

target_include_directories(
    rhythm_tests
    PRIVATE
    src
)

target_link_libraries(
    rhythm_tests
    PRIVATE
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(rhythm_tests)