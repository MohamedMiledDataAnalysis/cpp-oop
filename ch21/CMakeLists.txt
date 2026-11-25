# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch21_unique
    OUTPUT_NAME unique
    OUTPUT_DIR ch21
    SOURCES unique.cpp
    TEST "ch21/unique.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/unique.txt
)

cppoop_program(ch21_transfer
    OUTPUT_NAME transfer
    OUTPUT_DIR ch21
    SOURCES transfer.cpp
    TEST "ch21/transfer.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/transfer.txt
)

cppoop_program(ch21_params
    OUTPUT_NAME params
    OUTPUT_DIR ch21
    SOURCES params.cpp
    TEST "ch21/params.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/params.txt
)

cppoop_program(ch21_shared
    OUTPUT_NAME shared
    OUTPUT_DIR ch21
    SOURCES shared.cpp
    TEST "ch21/shared.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/shared.txt
)

cppoop_program(ch21_cycle
    OUTPUT_NAME cycle
    OUTPUT_DIR ch21
    SOURCES cycle.cpp
    TEST "ch21/cycle.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/cycle.txt
    MATCH "detected memory leaks"
    LEAKS
    GCC_ONLY
)

cppoop_program(ch21_weak
    OUTPUT_NAME weak
    OUTPUT_DIR ch21
    SOURCES weak.cpp
    TEST "ch21/weak.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/weak.txt
)

cppoop_program(ch21_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch21
    SOURCES ex1.cpp
    TEST "ch21/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch21_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch21
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch21_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch21_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch21
    SOURCES ex2.cpp
    TEST "ch21/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch21_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch21
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch21_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch21_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch21
    SOURCES ex3.cpp
    TEST "ch21/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch21_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch21
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch21_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
