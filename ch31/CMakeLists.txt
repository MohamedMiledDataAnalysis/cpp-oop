# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch31_largest
    OUTPUT_NAME largest
    OUTPUT_DIR ch31
    SOURCES largest.cpp
    TEST "ch31/largest.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/largest.txt
)

# ch31/conflict.cpp: compile-error on purpose (see the book)

# ch31/no_less.cpp: compile-error on purpose (see the book)

cppoop_program(ch31_lib_main
    OUTPUT_NAME main
    OUTPUT_DIR ch31/lib
    SOURCES lib/main.cpp
    TEST "ch31/lib/main.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lib/main.txt
)

cppoop_program(ch31_more
    OUTPUT_NAME more
    OUTPUT_DIR ch31
    SOURCES more.cpp
    TEST "ch31/more.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/more.txt
)

cppoop_program(ch31_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch31
    SOURCES ex1.cpp
    TEST "ch31/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch31_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch31
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch31_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch31_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch31
    SOURCES ex2.cpp
    TEST "ch31/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch31_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch31
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch31_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch31_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch31
    SOURCES ex3.cpp
    TEST "ch31/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch31_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch31
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch31_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
