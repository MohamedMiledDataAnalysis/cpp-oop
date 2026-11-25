# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch05_greet
    OUTPUT_NAME greet
    OUTPUT_DIR ch05
    SOURCES greet.cpp
    TEST "ch05/greet.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/greet.txt
)

cppoop_program(ch05_square
    OUTPUT_NAME square
    OUTPUT_DIR ch05
    SOURCES square.cpp
    TEST "ch05/square.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/square.txt
)

cppoop_program(ch05_copies
    OUTPUT_NAME copies
    OUTPUT_DIR ch05
    SOURCES copies.cpp
    TEST "ch05/copies.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/copies.txt
)

cppoop_program(ch05_call_stack
    OUTPUT_NAME call_stack
    OUTPUT_DIR ch05
    SOURCES call_stack.cpp
    TEST "ch05/call_stack.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/call_stack.txt
)

# ch05/order_error.cpp: compile-error on purpose (see the book)

cppoop_program(ch05_declaration
    OUTPUT_NAME declaration
    OUTPUT_DIR ch05
    SOURCES declaration.cpp
    TEST "ch05/declaration.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/declaration.txt
)

cppoop_program(ch05_overload
    OUTPUT_NAME overload
    OUTPUT_DIR ch05
    SOURCES overload.cpp
    TEST "ch05/overload.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/overload.txt
)

cppoop_program(ch05_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch05
    SOURCES ex1.cpp
    TEST "ch05/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch05_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch05
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch05_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch05_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch05
    SOURCES ex2.cpp
    TEST "ch05/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch05_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch05
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch05_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch05_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch05
    SOURCES ex3.cpp
    TEST "ch05/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch05_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch05
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch05_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
