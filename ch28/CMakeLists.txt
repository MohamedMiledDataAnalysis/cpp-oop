# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch28_final
    OUTPUT_NAME final
    OUTPUT_DIR ch28
    SOURCES final.cpp
    TEST "ch28/final.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/final.txt
)

cppoop_program(ch28_two_bases
    OUTPUT_NAME two_bases
    OUTPUT_DIR ch28
    SOURCES two_bases.cpp
    TEST "ch28/two_bases.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/two_bases.txt
)

# ch28/ambiguous.cpp: compile-error on purpose (see the book)

cppoop_program(ch28_resolve
    OUTPUT_NAME resolve
    OUTPUT_DIR ch28
    SOURCES resolve.cpp
    TEST "ch28/resolve.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/resolve.txt
)

# ch28/diamond.cpp: compile-error on purpose (see the book)

cppoop_program(ch28_virtual_inheritance
    OUTPUT_NAME virtual_inheritance
    OUTPUT_DIR ch28
    SOURCES virtual_inheritance.cpp
    TEST "ch28/virtual_inheritance.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/virtual_inheritance.txt
)

cppoop_program(ch28_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch28
    SOURCES ex1.cpp
    TEST "ch28/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch28_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch28
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch28_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch28_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch28
    SOURCES ex2.cpp
    TEST "ch28/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch28_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch28
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch28_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch28_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch28
    SOURCES ex3.cpp
    TEST "ch28/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch28_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch28
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch28_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
