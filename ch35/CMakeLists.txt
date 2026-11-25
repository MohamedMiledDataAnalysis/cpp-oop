# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch35_basic
    OUTPUT_NAME basic
    OUTPUT_DIR ch35
    SOURCES basic.cpp
    TEST "ch35/basic.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/basic.txt
)

cppoop_program(ch35_generic
    OUTPUT_NAME generic
    OUTPUT_DIR ch35
    SOURCES generic.cpp
    TEST "ch35/generic.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/generic.txt
)

cppoop_program(ch35_invalidated
    OUTPUT_NAME invalidated
    OUTPUT_DIR ch35
    SOURCES invalidated.cpp
    TEST "ch35/invalidated.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/invalidated.txt
    MATCH "heap-use-after-free"
)

cppoop_program(ch35_erase
    OUTPUT_NAME erase
    OUTPUT_DIR ch35
    SOURCES erase.cpp
    TEST "ch35/erase.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/erase.txt
)

cppoop_program(ch35_own_class
    OUTPUT_NAME own_class
    OUTPUT_DIR ch35
    SOURCES own_class.cpp
    TEST "ch35/own_class.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/own_class.txt
)

cppoop_program(ch35_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch35
    SOURCES ex1.cpp
    TEST "ch35/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch35_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch35
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch35_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch35_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch35
    SOURCES ex2.cpp
    TEST "ch35/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch35_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch35
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch35_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch35_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch35
    SOURCES ex3.cpp
    TEST "ch35/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch35_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch35
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch35_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
