# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch29_has_a
    OUTPUT_NAME has_a
    OUTPUT_DIR ch29
    SOURCES has_a.cpp
    TEST "ch29/has_a.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/has_a.txt
)

cppoop_program(ch29_lsp
    OUTPUT_NAME lsp
    OUTPUT_DIR ch29
    SOURCES lsp.cpp
    TEST "ch29/lsp.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lsp.txt
)

cppoop_program(ch29_strategy
    OUTPUT_NAME strategy
    OUTPUT_DIR ch29
    SOURCES strategy.cpp
    TEST "ch29/strategy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/strategy.txt
)

cppoop_program(ch29_fragile
    OUTPUT_NAME fragile
    OUTPUT_DIR ch29
    SOURCES fragile.cpp
    TEST "ch29/fragile.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/fragile.txt
)

cppoop_program(ch29_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch29
    SOURCES ex1.cpp
    TEST "ch29/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch29_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch29
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch29_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch29_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch29
    SOURCES ex2.cpp
    TEST "ch29/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch29_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch29
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch29_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch29_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch29
    SOURCES ex3.cpp
    TEST "ch29/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch29_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch29
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch29_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
