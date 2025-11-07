cmake_minimum_required(VERSION 3.14)
project(lab2)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
FetchContent_MakeAvailable(googletest)

include_directories(${PROJECT_SOURCE_DIR}/include)

add_executable(lab4
    main.cpp

)

find_library(GTest gtest)

enable_testing()

add_executable(
    runTests
    tests/test_figures.cpp
)

target_link_libraries(
  runTests
  GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(runTests)