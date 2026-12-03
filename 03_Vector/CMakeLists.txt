cmake_minimum_required(VERSION 3.10.0)

project(03_Vector VERSION 0.1.0 LANGUAGES C)

add_executable(01_CMake_Test
    src/main.c
    src/vec3.c
)

target_include_directories(01_CMake_Test PRIVATE include)