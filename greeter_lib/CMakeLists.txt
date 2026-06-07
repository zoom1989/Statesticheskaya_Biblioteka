cmake_minimum_required(VERSION 3.10)

project(greeter_lib)

add_library(greeter_lib STATIC
    src/greeter.cpp
)

target_include_directories(greeter_lib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)