# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

# ch14/missing_const.cpp: compile-error on purpose (see the book)

# ch14/const_body.cpp: compile-error on purpose (see the book)

cppoop_program(ch14_chain
    OUTPUT_NAME chain
    OUTPUT_DIR ch14
    SOURCES chain.cpp
    TEST "ch14/chain.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/chain.txt
)

cppoop_program(ch14_const_ref_getter
    OUTPUT_NAME const_ref_getter
    OUTPUT_DIR ch14
    SOURCES const_ref_getter.cpp
    TEST "ch14/const_ref_getter.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/const_ref_getter.txt
)

cppoop_program(ch14_overloads
    OUTPUT_NAME overloads
    OUTPUT_DIR ch14
    SOURCES overloads.cpp
    TEST "ch14/overloads.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/overloads.txt
)

cppoop_program(ch14_const_pointers
    OUTPUT_NAME const_pointers
    OUTPUT_DIR ch14
    SOURCES const_pointers.cpp
    TEST "ch14/const_pointers.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/const_pointers.txt
)

cppoop_program(ch14_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch14
    SOURCES ex1.cpp
    TEST "ch14/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch14_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch14
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch14_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch14_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch14
    SOURCES ex2.cpp
    TEST "ch14/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch14_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch14
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch14_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch14_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch14
    SOURCES ex3.cpp
    TEST "ch14/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch14_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch14
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch14_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
