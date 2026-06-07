cmake_minimum_required(VERSION 3.10)

project(greeter_app)

add_executable(greeter_app
    src/main.cpp
)

target_include_directories(greeter_app PRIVATE
    ${CMAKE_SOURCE_DIR}/greeter_lib/include
)

target_link_libraries(greeter_app PRIVATE
    greeter_lib
)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)