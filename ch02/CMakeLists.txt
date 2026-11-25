# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch02_first_variables
    OUTPUT_NAME first_variables
    OUTPUT_DIR ch02
    SOURCES first_variables.cpp
    TEST "ch02/first_variables.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/first_variables.txt
)

cppoop_program(ch02_assignment
    OUTPUT_NAME assignment
    OUTPUT_DIR ch02
    SOURCES assignment.cpp
    TEST "ch02/assignment.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/assignment.txt
)

cppoop_program(ch02_types
    OUTPUT_NAME types
    OUTPUT_DIR ch02
    SOURCES types.cpp
    TEST "ch02/types.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/types.txt
)

cppoop_program(ch02_division
    OUTPUT_NAME division
    OUTPUT_DIR ch02
    SOURCES division.cpp
    TEST "ch02/division.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/division.txt
)

# ch02/narrowing.cpp: compile-error on purpose (see the book)

cppoop_program(ch02_uninitialised
    OUTPUT_NAME uninitialised
    OUTPUT_DIR ch02
    SOURCES uninitialised.cpp
)

cppoop_program(ch02_const_auto
    OUTPUT_NAME const_auto
    OUTPUT_DIR ch02
    SOURCES const_auto.cpp
    TEST "ch02/const_auto.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/const_auto.txt
)

cppoop_program(ch02_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch02
    SOURCES ex1.cpp
    TEST "ch02/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch02_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch02
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch02_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch02_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch02
    SOURCES ex2.cpp
    TEST "ch02/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch02_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch02
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch02_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch02_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch02
    SOURCES ex3.cpp
    TEST "ch02/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch02_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch02
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch02_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
