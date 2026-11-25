# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch38_screening
    OUTPUT_NAME screening
    OUTPUT_DIR ch38
    SOURCES screening.cpp
    TEST "ch38/screening.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/screening.txt
)

cppoop_program(ch38_cancel
    OUTPUT_NAME cancel
    OUTPUT_DIR ch38
    SOURCES cancel.cpp
    TEST "ch38/cancel.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/cancel.txt
)

cppoop_program(ch38_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch38
    SOURCES ex1.cpp
    TEST "ch38/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch38_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch38
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch38_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch38_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch38
    SOURCES ex2.cpp
    TEST "ch38/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch38_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch38
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch38_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch38_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch38
    SOURCES ex3.cpp
    TEST "ch38/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch38_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch38
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch38_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
