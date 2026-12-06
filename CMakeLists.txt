
cmake_minimum_required(VERSION 3.20)

project(SysWatch VERSION 0.1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_executable(syswatch src/main.c)

target_include_directories(syswatch PRIVATE include)

if(CMAKE_C_COMPILER_ID MATCHES "Clang|GNU")
    target_compile_options(syswatch PRIVATE -Wall -Wextra -Wpedantic)
endif()

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
