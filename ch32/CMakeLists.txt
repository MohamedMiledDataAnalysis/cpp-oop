# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch32_stack
    OUTPUT_NAME stack
    OUTPUT_DIR ch32
    SOURCES stack.cpp
    TEST "ch32/stack.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/stack.txt
)

cppoop_program(ch32_pair
    OUTPUT_NAME pair
    OUTPUT_DIR ch32
    SOURCES pair.cpp
    TEST "ch32/pair.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/pair.txt
)

cppoop_program(ch32_outside
    OUTPUT_NAME outside
    OUTPUT_DIR ch32
    SOURCES outside.cpp
    TEST "ch32/outside.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/outside.txt
)

cppoop_program(ch32_ctad
    OUTPUT_NAME ctad
    OUTPUT_DIR ch32
    SOURCES ctad.cpp
    TEST "ch32/ctad.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ctad.txt
)

cppoop_program(ch32_lazy
    OUTPUT_NAME lazy
    OUTPUT_DIR ch32
    SOURCES lazy.cpp
    TEST "ch32/lazy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lazy.txt
)

cppoop_program(ch32_specialisation
    OUTPUT_NAME specialisation
    OUTPUT_DIR ch32
    SOURCES specialisation.cpp
    TEST "ch32/specialisation.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/specialisation.txt
)

cppoop_program(ch32_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch32
    SOURCES ex1.cpp
    TEST "ch32/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch32_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch32
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch32_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch32_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch32
    SOURCES ex2.cpp
    TEST "ch32/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch32_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch32
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch32_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch32_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch32
    SOURCES ex3.cpp
    TEST "ch32/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch32_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch32
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch32_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
