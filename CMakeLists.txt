cmake_minimum_required(VERSION 3.20)

project(OBME LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(obme_demo app/main.cpp)

target_compile_options(obme_demo PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

target_include_directories(obme_demo PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/include"
)
