# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch19_string_move
    OUTPUT_NAME string_move
    OUTPUT_DIR ch19
    SOURCES string_move.cpp
    TEST "ch19/string_move.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/string_move.txt
)

cppoop_program(ch19_push_move
    OUTPUT_NAME push_move
    OUTPUT_DIR ch19
    SOURCES push_move.cpp
    TEST "ch19/push_move.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/push_move.txt
)

cppoop_program(ch19_buffer_move
    OUTPUT_NAME buffer_move
    OUTPUT_DIR ch19
    SOURCES buffer_move.cpp
    TEST "ch19/buffer_move.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/buffer_move.txt
)

cppoop_program(ch19_vector_growth
    OUTPUT_NAME vector_growth
    OUTPUT_DIR ch19
    SOURCES vector_growth.cpp
    TEST "ch19/vector_growth.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/vector_growth.txt
)

cppoop_program(ch19_return_value
    OUTPUT_NAME return_value
    OUTPUT_DIR ch19
    SOURCES return_value.cpp
    TEST "ch19/return_value.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/return_value.txt
)

cppoop_program(ch19_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch19
    SOURCES ex1.cpp
    TEST "ch19/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch19_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch19
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch19_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch19_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch19
    SOURCES ex2.cpp
    TEST "ch19/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch19_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch19
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch19_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch19_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch19
    SOURCES ex3.cpp
    TEST "ch19/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch19_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch19
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch19_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
