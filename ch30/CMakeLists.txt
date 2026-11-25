# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch30_money_plus
    OUTPUT_NAME money_plus
    OUTPUT_DIR ch30
    SOURCES money_plus.cpp
    TEST "ch30/money_plus.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/money_plus.txt
)

cppoop_program(ch30_compound
    OUTPUT_NAME compound
    OUTPUT_DIR ch30
    SOURCES compound.cpp
    TEST "ch30/compound.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/compound.txt
)

cppoop_program(ch30_compare
    OUTPUT_NAME compare
    OUTPUT_DIR ch30
    SOURCES compare.cpp
    TEST "ch30/compare.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/compare.txt
)

cppoop_program(ch30_stream
    OUTPUT_NAME stream
    OUTPUT_DIR ch30
    SOURCES stream.cpp
    TEST "ch30/stream.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/stream.txt
)

cppoop_program(ch30_subscript
    OUTPUT_NAME subscript
    OUTPUT_DIR ch30
    SOURCES subscript.cpp
    TEST "ch30/subscript.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/subscript.txt
)

cppoop_program(ch30_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch30
    SOURCES ex1.cpp
    TEST "ch30/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch30_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch30
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch30_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch30_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch30
    SOURCES ex2.cpp
    TEST "ch30/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch30_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch30
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch30_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch30_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch30
    SOURCES ex3.cpp
    TEST "ch30/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch30_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch30
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch30_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
