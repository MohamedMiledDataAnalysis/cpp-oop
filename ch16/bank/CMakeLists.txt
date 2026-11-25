cmake_minimum_required(VERSION 3.20)
project(bank LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(bank main.cpp account.cpp)
target_compile_options(bank PRIVATE -Wall -Wextra -Wpedantic)
