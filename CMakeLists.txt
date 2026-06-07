cmake_minimum_required(VERSION 3.10)

project(GreeterLibrary)

add_subdirectory(greeter_lib)
add_subdirectory(greeter_app)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)