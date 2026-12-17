cmake_minimum_required(VERSION 3.20)
project(A2N_Develop_Simple_Function_Process VERSION 0.0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(BUILD_TESTING "Build unit tests" ON)

add_library(my_big_number
    src/MyBigNumber.cpp
)
target_include_directories(my_big_number PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_executable(a2n_demo app/main.cpp)
target_link_libraries(a2n_demo PRIVATE my_big_number)

if(BUILD_TESTING)
    include(FetchContent)
    FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
    )
    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
    FetchContent_MakeAvailable(googletest)

    enable_testing()
    add_executable(my_big_number_tests tests/test_MyBigNumber.cpp)
    target_link_libraries(my_big_number_tests PRIVATE my_big_number GTest::gtest_main)

    include(GoogleTest)
    gtest_discover_tests(my_big_number_tests)
endif()
