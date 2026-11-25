# Runs one program and compares what it prints with the expected output.
# Called by CTest:  cmake -DEXE=... [-DEXPECTED=...] [-DINPUT=...] [-DARGS=...]
#                         -DMODE=normal|exitcode|fail [-DMATCH=...]
#                         [-DBUILD_TARGET=... -DBUILD_DIR=...] -P check_output.cmake

function(normalise var)
    set(s "${${var}}")
    string(REPLACE "\r\n" "\n" s "${s}")
    string(REGEX REPLACE "[ \t]+\n" "\n" s "${s}")
    string(REGEX REPLACE "[ \t]+$" "" s "${s}")
    string(REGEX REPLACE "^\n+" "" s "${s}")
    string(REGEX REPLACE "\n+$" "" s "${s}")
    set(${var} "${s}" PARENT_SCOPE)
endfunction()

# An exercise test first builds the program from your START file.
if(BUILD_TARGET)
    execute_process(COMMAND "${CMAKE_COMMAND}" --build "${BUILD_DIR}" --target "${BUILD_TARGET}"
        RESULT_VARIABLE rc OUTPUT_VARIABLE out ERROR_VARIABLE err)
    if(NOT rc EQUAL 0)
        message("${out}${err}")
        message(FATAL_ERROR "Your START file does not compile yet. Read the first error above.")
    endif()
endif()

separate_arguments(args NATIVE_COMMAND "${ARGS}")
set(input_opt "")
if(INPUT)
    set(input_opt INPUT_FILE "${INPUT}")
endif()
execute_process(COMMAND "${EXE}" ${args} ${input_opt}
    RESULT_VARIABLE rc OUTPUT_VARIABLE out ERROR_VARIABLE err)

if(MODE STREQUAL "normal" AND NOT rc STREQUAL "0")
    message("${err}")
    message(FATAL_ERROR "The program stopped with code ${rc} instead of 0.")
endif()
if(MODE STREQUAL "fail")
    if(rc STREQUAL "0")
        message(FATAL_ERROR "The book shows this program crashing, but it finished normally.")
    endif()
    if(MATCH AND NOT err MATCHES "${MATCH}")
        message("${err}")
        message(FATAL_ERROR "The crash report does not contain: ${MATCH}")
    endif()
endif()

if(EXPECTED)
    file(READ "${EXPECTED}" want)
    normalise(want)
    normalise(out)
    if(NOT out STREQUAL want)
        message("--- expected output\n${want}\n--- your program printed\n${out}\n---")
        if(err)
            message("--- error stream\n${err}")
        endif()
        message(FATAL_ERROR "The output differs from the expected output.")
    endif()
endif()
message("Output matches.")
