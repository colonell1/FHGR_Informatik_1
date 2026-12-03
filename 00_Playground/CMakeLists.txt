cmake_minimum_required(VERSION 3.10.0)

project(00_Playground VERSION 0.1.0 LANGUAGES C)

add_executable(00_Playground
    main.c
)

target_include_directories(00_Playground PRIVATE include)