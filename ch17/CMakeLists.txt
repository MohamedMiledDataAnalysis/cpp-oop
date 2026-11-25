# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch17_manual
    OUTPUT_NAME manual
    OUTPUT_DIR ch17
    SOURCES manual.cpp
    TEST "ch17/manual.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/manual.txt
    MATCH "detected memory leaks"
    LEAKS
)

cppoop_program(ch17_buffer
    OUTPUT_NAME buffer
    OUTPUT_DIR ch17
    SOURCES buffer.cpp
    TEST "ch17/buffer.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/buffer.txt
)

cppoop_program(ch17_file
    OUTPUT_NAME file
    OUTPUT_DIR ch17
    SOURCES file.cpp
    TEST "ch17/file.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/file.txt
)

cppoop_program(ch17_unwinding
    OUTPUT_NAME unwinding
    OUTPUT_DIR ch17
    SOURCES unwinding.cpp
    TEST "ch17/unwinding.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/unwinding.txt
)

cppoop_program(ch17_scope_guard
    OUTPUT_NAME scope_guard
    OUTPUT_DIR ch17
    SOURCES scope_guard.cpp
    TEST "ch17/scope_guard.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/scope_guard.txt
)

cppoop_program(ch17_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch17
    SOURCES ex1.cpp
    TEST "ch17/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch17_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch17
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch17_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch17_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch17
    SOURCES ex2.cpp
    TEST "ch17/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch17_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch17
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch17_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch17_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch17
    SOURCES ex3.cpp
    TEST "ch17/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch17_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch17
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch17_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
