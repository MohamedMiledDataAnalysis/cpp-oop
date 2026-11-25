# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch08_address
    OUTPUT_NAME address
    OUTPUT_DIR ch08
    SOURCES address.cpp
    TEST "ch08/address.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/address.txt
)

cppoop_program(ch08_write_through
    OUTPUT_NAME write_through
    OUTPUT_DIR ch08
    SOURCES write_through.cpp
    TEST "ch08/write_through.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/write_through.txt
)

cppoop_program(ch08_null_check
    OUTPUT_NAME null_check
    OUTPUT_DIR ch08
    SOURCES null_check.cpp
    TEST "ch08/null_check.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/null_check.txt
)

cppoop_program(ch08_null_deref
    OUTPUT_NAME null_deref
    OUTPUT_DIR ch08
    SOURCES null_deref.cpp
    TEST "ch08/null_deref.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/null_deref.txt
    MATCH "SEGV"
)

cppoop_program(ch08_new_delete
    OUTPUT_NAME new_delete
    OUTPUT_DIR ch08
    SOURCES new_delete.cpp
    TEST "ch08/new_delete.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/new_delete.txt
)

cppoop_program(ch08_use_after_free
    OUTPUT_NAME use_after_free
    OUTPUT_DIR ch08
    SOURCES use_after_free.cpp
    TEST "ch08/use_after_free.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/use_after_free.txt
    MATCH "heap-use-after-free"
)

cppoop_program(ch08_double_delete
    OUTPUT_NAME double_delete
    OUTPUT_DIR ch08
    SOURCES double_delete.cpp
    TEST "ch08/double_delete.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/double_delete.txt
    MATCH "attempting double-free"
)

cppoop_program(ch08_leak
    OUTPUT_NAME leak
    OUTPUT_DIR ch08
    SOURCES leak.cpp
    TEST "ch08/leak.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/leak.txt
    MATCH "detected memory leaks"
    LEAKS
)

cppoop_program(ch08_decay
    OUTPUT_NAME decay
    OUTPUT_DIR ch08
    SOURCES decay.cpp
    TEST "ch08/decay.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/decay.txt
)

cppoop_program(ch08_modern
    OUTPUT_NAME modern
    OUTPUT_DIR ch08
    SOURCES modern.cpp
    TEST "ch08/modern.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/modern.txt
)

cppoop_program(ch08_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch08
    SOURCES ex1.cpp
    TEST "ch08/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch08_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch08
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch08_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch08_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch08
    SOURCES ex2.cpp
    TEST "ch08/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch08_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch08
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch08_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch08_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch08
    SOURCES ex3.cpp
    TEST "ch08/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch08_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch08
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch08_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
