# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch16_bank_main
    OUTPUT_NAME main
    OUTPUT_DIR ch16/bank
    SOURCES bank/main.cpp bank/account.cpp
    TEST "ch16/bank/main.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/bank/main.txt
)

# ch16/bank/main_only.cpp: link-error on purpose (see the book)

# ch16/odr/main.cpp: link-error on purpose (see the book)

cppoop_program(ch16_ex1_main
    OUTPUT_NAME main
    OUTPUT_DIR ch16/ex1
    SOURCES ex1/main.cpp ex1/rectangle.cpp
    TEST "ch16/ex1/main.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1/main.txt
)

cppoop_program(ch16_ex1_main_start
    OUTPUT_NAME main_start
    OUTPUT_DIR ch16/ex1
    SOURCES ex1/main.cpp ex1/rectangle_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch16_ex1_main"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1/main.txt
    BUILD_FIRST
)

cppoop_program(ch16_ex2_main
    OUTPUT_NAME main
    OUTPUT_DIR ch16/ex2
    SOURCES ex2/main.cpp ex2/temperature.cpp
    TEST "ch16/ex2/main.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2/main.txt
)
