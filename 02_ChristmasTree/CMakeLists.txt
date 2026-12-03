cmake_minimum_required(VERSION 3.10.0)

project(02_ChristmasTree VERSION 0.1.0 LANGUAGES C)

add_executable(02_ChristmasTree
    tree.c
)

target_include_directories(02_ChristmasTree PRIVATE include)