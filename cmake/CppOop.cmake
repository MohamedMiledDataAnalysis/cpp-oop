# Warnings, sanitizers and the two helper functions used by every chapter.

# ---- options -------------------------------------------------------------
set(_san_default ON)
if(MINGW)
    # MSYS2's g++ has no AddressSanitizer on Windows.
    set(_san_default OFF)
endif()
option(CPPOOP_SANITIZE "Build with AddressSanitizer (and UBSan with g++/clang++)" ${_san_default})

# Programs that the book crashes on purpose (use after free, double free,
# abort) are tested only with g++ or clang++ and the sanitizers on: MSVC opens
# a dialog box on abort, and without ASan the crash is not guaranteed.
set(CPPOOP_FAIL_TESTS OFF)
if(NOT MSVC AND CPPOOP_SANITIZE)
    set(CPPOOP_FAIL_TESTS ON)
endif()
# Leak reports come from LeakSanitizer, which runs on Linux only.
set(CPPOOP_LEAK_TESTS OFF)
if(CPPOOP_FAIL_TESTS AND CMAKE_SYSTEM_NAME STREQUAL "Linux")
    set(CPPOOP_LEAK_TESTS ON)
endif()

# ---- warnings ------------------------------------------------------------
add_library(cppoop_warnings INTERFACE)
if(MSVC)
    target_compile_options(cppoop_warnings INTERFACE /W4 /permissive- /utf-8)
else()
    target_compile_options(cppoop_warnings INTERFACE -Wall -Wextra -Wpedantic -Wshadow)
endif()

# ---- sanitizers ----------------------------------------------------------
add_library(cppoop_sanitizers INTERFACE)
if(CPPOOP_SANITIZE)
    if(MSVC)
        # ASan cannot be combined with the run-time checks of Debug builds.
        foreach(v CMAKE_CXX_FLAGS_DEBUG CMAKE_CXX_FLAGS)
            string(REPLACE "/RTC1" "" ${v} "${${v}}")
            set(${v} "${${v}}")
        endforeach()
        target_compile_options(cppoop_sanitizers INTERFACE /fsanitize=address /Zi)
    else()
        target_compile_options(cppoop_sanitizers INTERFACE
            -fsanitize=address,undefined -fno-omit-frame-pointer -g)
        target_link_options(cppoop_sanitizers INTERFACE -fsanitize=address,undefined)
    endif()
endif()

# ---- cppoop_stage --------------------------------------------------------
# cppoop_stage(<target> <folder> <source> <name> [<source> <name>]...)
# Copies files into <folder> under new names before <target>_start builds.
# Used when an exercise's START file is a header, so that the START header
# is found under the solution's name.
function(cppoop_stage target folder)
    set(outs "")
    set(cmds "")
    set(args ${ARGN})
    list(LENGTH args n)
    math(EXPR last "${n} - 1")
    foreach(i RANGE 0 ${last} 2)
        math(EXPR j "${i} + 1")
        list(GET args ${i} from)
        list(GET args ${j} to)
        list(APPEND outs "${folder}/${to}")
        add_custom_command(OUTPUT "${folder}/${to}"
            COMMAND ${CMAKE_COMMAND} -E make_directory "${folder}"
            COMMAND ${CMAKE_COMMAND} -E copy
                    "${CMAKE_CURRENT_SOURCE_DIR}/${from}" "${folder}/${to}"
            DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/${from}")
    endforeach()
    add_custom_target(${target}_stage DEPENDS ${outs})
    set_source_files_properties(${outs} PROPERTIES GENERATED TRUE)
endfunction()

# ---- cppoop_program ------------------------------------------------------
# One executable, and (with TEST) one test that runs it and compares what it
# prints with the expected output stored in the chapter's expected/ folder.
function(cppoop_program name)
    cmake_parse_arguments(P "NOSAN;EXCLUDE_FROM_ALL;LEAKS;BUILD_FIRST;GCC_ONLY"
        "OUTPUT_NAME;OUTPUT_DIR;TEST;LABEL;MODE;EXPECTED;INPUT;ARGS;MATCH"
        "SOURCES;INCLUDES" ${ARGN})
    if(P_EXCLUDE_FROM_ALL)
        add_executable(${name} EXCLUDE_FROM_ALL ${P_SOURCES})
    else()
        add_executable(${name} ${P_SOURCES})
    endif()
    string(REGEX REPLACE "_start$" "" base "${name}")
    if(TARGET ${base}_stage AND P_BUILD_FIRST)
        add_dependencies(${name} ${base}_stage)
    endif()
    if(P_INCLUDES)
        target_include_directories(${name} PRIVATE ${P_INCLUDES})
    endif()
    target_link_libraries(${name} PRIVATE cppoop_warnings)
    if(NOT P_NOSAN)
        target_link_libraries(${name} PRIVATE cppoop_sanitizers)
    endif()

    # build/ch05/ex1, build/ch16/bank/main ... for every configuration
    set(dir "${PROJECT_BINARY_DIR}/${P_OUTPUT_DIR}")
    set_target_properties(${name} PROPERTIES
        OUTPUT_NAME ${P_OUTPUT_NAME}
        RUNTIME_OUTPUT_DIRECTORY "${dir}")
    foreach(cfg ${CMAKE_CONFIGURATION_TYPES})
        string(TOUPPER ${cfg} CFG)
        set_target_properties(${name} PROPERTIES RUNTIME_OUTPUT_DIRECTORY_${CFG} "${dir}")
    endforeach()

    if(NOT P_TEST)
        return()
    endif()
    if(P_MODE STREQUAL "fail" AND NOT CPPOOP_FAIL_TESTS)
        return()
    endif()
    if(P_LEAKS AND NOT CPPOOP_LEAK_TESTS)
        return()
    endif()
    if(P_GCC_ONLY AND NOT CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
        return()
    endif()
    set(cmd ${CMAKE_COMMAND}
        "-DEXE=${dir}/${P_OUTPUT_NAME}${CMAKE_EXECUTABLE_SUFFIX}"
        "-DMODE=${P_MODE}"
        "-DARGS=${P_ARGS}"
        "-DMATCH=${P_MATCH}")
    if(P_EXPECTED)
        list(APPEND cmd "-DEXPECTED=${CMAKE_CURRENT_SOURCE_DIR}/${P_EXPECTED}")
    endif()
    if(P_INPUT)
        list(APPEND cmd "-DINPUT=${CMAKE_CURRENT_SOURCE_DIR}/${P_INPUT}")
    endif()
    if(P_BUILD_FIRST)
        list(APPEND cmd "-DBUILD_TARGET=${name}" "-DBUILD_DIR=${PROJECT_BINARY_DIR}")
    endif()
    list(APPEND cmd -P "${PROJECT_SOURCE_DIR}/cmake/check_output.cmake")
    add_test(NAME "${P_TEST}" COMMAND ${cmd} WORKING_DIRECTORY "${dir}")
    set(env "UBSAN_OPTIONS=print_stacktrace=0")
    if(CPPOOP_LEAK_TESTS)
        list(APPEND env "ASAN_OPTIONS=detect_leaks=1")
    else()
        list(APPEND env "ASAN_OPTIONS=detect_leaks=0")
    endif()
    set_tests_properties("${P_TEST}" PROPERTIES LABELS "${P_LABEL}" ENVIRONMENT "${env}")
    if(P_BUILD_FIRST)
        # exercise tests build their own program: one build at a time
        set_tests_properties("${P_TEST}" PROPERTIES RESOURCE_LOCK cppoop_build)
    endif()
endfunction()
