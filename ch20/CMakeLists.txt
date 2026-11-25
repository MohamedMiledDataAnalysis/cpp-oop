# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch20_rule_of_zero
    OUTPUT_NAME rule_of_zero
    OUTPUT_DIR ch20
    SOURCES rule_of_zero.cpp
    TEST "ch20/rule_of_zero.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/rule_of_zero.txt
)

cppoop_program(ch20_lost_moves
    OUTPUT_NAME lost_moves
    OUTPUT_DIR ch20
    SOURCES lost_moves.cpp
    TEST "ch20/lost_moves.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lost_moves.txt
)

cppoop_program(ch20_rule_of_five
    OUTPUT_NAME rule_of_five
    OUTPUT_DIR ch20
    SOURCES rule_of_five.cpp
    TEST "ch20/rule_of_five.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/rule_of_five.txt
)

cppoop_program(ch20_default_delete
    OUTPUT_NAME default_delete
    OUTPUT_DIR ch20
    SOURCES default_delete.cpp
    TEST "ch20/default_delete.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/default_delete.txt
)

cppoop_program(ch20_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch20
    SOURCES ex1.cpp
    TEST "ch20/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch20_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch20
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch20_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch20_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch20
    SOURCES ex2.cpp
    TEST "ch20/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch20_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch20
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch20_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch20_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch20
    SOURCES ex3.cpp
    TEST "ch20/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch20_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch20
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch20_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
