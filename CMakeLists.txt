cmake_minimum_required(VERSION 3.20)
project(cpp_oop LANGUAGES CXX)

# Companion code for "I Finally Understand Object-Oriented Programming in C++".
# Every chapter folder has its own CMakeLists.txt; cmake/CppOop.cmake holds
# the warnings, the sanitizers and the test functions they use.

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_CONFIGURATION_TYPES AND NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

enable_testing()
include(cmake/CppOop.cmake)
include(cmake/chapters.cmake)
