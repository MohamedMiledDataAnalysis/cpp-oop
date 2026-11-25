# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch33_first
    OUTPUT_NAME first
    OUTPUT_DIR ch33
    SOURCES first.cpp
    TEST "ch33/first.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/first.txt
)

# ch33/constrained_error.cpp: compile-error on purpose (see the book)

cppoop_program(ch33_own_concept
    OUTPUT_NAME own_concept
    OUTPUT_DIR ch33
    SOURCES own_concept.cpp
    TEST "ch33/own_concept.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/own_concept.txt
)

cppoop_program(ch33_requires
    OUTPUT_NAME requires
    OUTPUT_DIR ch33
    SOURCES requires.cpp
    TEST "ch33/requires.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/requires.txt
)

cppoop_program(ch33_overload
    OUTPUT_NAME overload
    OUTPUT_DIR ch33
    SOURCES overload.cpp
    TEST "ch33/overload.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/overload.txt
)

cppoop_program(ch33_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch33
    SOURCES ex1.cpp
    TEST "ch33/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch33_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch33
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch33_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch33_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch33
    SOURCES ex2.cpp
    TEST "ch33/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch33_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch33
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch33_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch33_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch33
    SOURCES ex3.cpp
    TEST "ch33/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch33_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch33
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch33_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
