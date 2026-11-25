cmake_minimum_required(VERSION 3.20)
project(todo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 1. The library: the classes, compiled once
add_library(todo_lib src/todo_list.cpp)
target_include_directories(todo_lib PUBLIC include)

# 2. The program
add_executable(todo_app app/main.cpp)
target_link_libraries(todo_app PRIVATE todo_lib)

# 3. The tests
add_executable(todo_tests tests/todo_test.cpp)
target_link_libraries(todo_tests PRIVATE todo_lib)
target_include_directories(todo_tests PRIVATE third_party)

enable_testing()
add_test(NAME todo_tests COMMAND todo_tests)
