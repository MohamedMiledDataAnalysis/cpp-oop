# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch24_protected
    OUTPUT_NAME protected
    OUTPUT_DIR ch24
    SOURCES protected.cpp
    TEST "ch24/protected.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/protected.txt
)

cppoop_program(ch24_chain
    OUTPUT_NAME chain
    OUTPUT_DIR ch24
    SOURCES chain.cpp
    TEST "ch24/chain.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/chain.txt
)

cppoop_program(ch24_copy_derived
    OUTPUT_NAME copy_derived
    OUTPUT_DIR ch24
    SOURCES copy_derived.cpp
    TEST "ch24/copy_derived.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/copy_derived.txt
)

# ch24/hidden_overloads.cpp: compile-error on purpose (see the book)

cppoop_program(ch24_using_overloads
    OUTPUT_NAME using_overloads
    OUTPUT_DIR ch24
    SOURCES using_overloads.cpp
    TEST "ch24/using_overloads.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/using_overloads.txt
)

cppoop_program(ch24_inherit_ctor
    OUTPUT_NAME inherit_ctor
    OUTPUT_DIR ch24
    SOURCES inherit_ctor.cpp
    TEST "ch24/inherit_ctor.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/inherit_ctor.txt
)

cppoop_program(ch24_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch24
    SOURCES ex1.cpp
    TEST "ch24/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch24_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch24
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch24_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch24_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch24
    SOURCES ex2.cpp
    TEST "ch24/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch24_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch24
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch24_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch24_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch24
    SOURCES ex3.cpp
    TEST "ch24/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch24_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch24
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch24_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
