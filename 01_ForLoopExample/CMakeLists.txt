cmake_minimum_required(VERSION 3.10.0)

project(01_ForLoopExample VERSION 0.1.0 LANGUAGES C)

add_executable(01_ForLoopExample
    main.c
)

target_include_directories(01_ForLoopExample PRIVATE include)