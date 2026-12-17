cmake_minimum_required(VERSION 3.28)
project(geo VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(geo_lib src/shape.cpp)
target_include_directories(geo_lib PUBLIC include)

add_executable(geo_app src/main.cpp)
target_link_libraries(geo_app PRIVATE geo_lib)

# Тесты
enable_testing()
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.tar.gz
)
FetchContent_MakeAvailable(googletest)

add_executable(geo_tests tests/test_shape.cpp)
target_link_libraries(geo_tests PRIVATE geo_lib GTest::gtest_main)
include(GoogleTest)
gtest_discover_tests(geo_tests)