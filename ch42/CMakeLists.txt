# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch42_todo_app_main
    OUTPUT_NAME main
    OUTPUT_DIR ch42/todo/app
    SOURCES todo/app/main.cpp todo/src/todo_list.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/ch42/todo/include
    TEST "ch42/todo/app/main.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/todo/app/main.txt
)

cppoop_program(ch42_todo_tests_todo_test
    OUTPUT_NAME todo_test
    OUTPUT_DIR ch42/todo/tests
    SOURCES todo/tests/todo_test.cpp todo/src/todo_list.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/ch42/todo/include ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch42/todo/tests/todo_test.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/todo/tests/todo_test.txt
    ARGS "--no-intro"
)

cppoop_program(ch42_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch42
    SOURCES ex1.cpp
    TEST "ch42/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch42_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch42
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch42_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch42_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch42
    SOURCES ex2.cpp
    TEST "ch42/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch42_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch42
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch42_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)
