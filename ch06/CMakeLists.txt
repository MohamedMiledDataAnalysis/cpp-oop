# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch06_vector_basics
    OUTPUT_NAME vector_basics
    OUTPUT_DIR ch06
    SOURCES vector_basics.cpp
    TEST "ch06/vector_basics.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/vector_basics.txt
)

cppoop_program(ch06_push_back
    OUTPUT_NAME push_back
    OUTPUT_DIR ch06
    SOURCES push_back.cpp
    TEST "ch06/push_back.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/push_back.txt
)

cppoop_program(ch06_loops
    OUTPUT_NAME loops
    OUTPUT_DIR ch06
    SOURCES loops.cpp
    TEST "ch06/loops.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/loops.txt
)

cppoop_program(ch06_out_of_range
    OUTPUT_NAME out_of_range
    OUTPUT_DIR ch06
    SOURCES out_of_range.cpp
    TEST "ch06/out_of_range.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/out_of_range.txt
    MATCH "out_of_range"
)

cppoop_program(ch06_out_of_range_asan
    OUTPUT_NAME out_of_range_asan
    OUTPUT_DIR ch06
    SOURCES out_of_range_asan.cpp
    TEST "ch06/out_of_range_asan.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/out_of_range_asan.txt
    MATCH "heap-buffer-overflow"
)

cppoop_program(ch06_string_basics
    OUTPUT_NAME string_basics
    OUTPUT_DIR ch06
    SOURCES string_basics.cpp
    TEST "ch06/string_basics.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/string_basics.txt
)

cppoop_program(ch06_string_ops
    OUTPUT_NAME string_ops
    OUTPUT_DIR ch06
    SOURCES string_ops.cpp
    TEST "ch06/string_ops.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/string_ops.txt
)

cppoop_program(ch06_std_array
    OUTPUT_NAME std_array
    OUTPUT_DIR ch06
    SOURCES std_array.cpp
    TEST "ch06/std_array.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/std_array.txt
)

cppoop_program(ch06_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch06
    SOURCES ex1.cpp
    TEST "ch06/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch06_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch06
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch06_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch06_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch06
    SOURCES ex2.cpp
    TEST "ch06/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch06_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch06
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch06_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch06_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch06
    SOURCES ex3.cpp
    TEST "ch06/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch06_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch06
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch06_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
