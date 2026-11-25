# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch18_when_copied
    OUTPUT_NAME when_copied
    OUTPUT_DIR ch18
    SOURCES when_copied.cpp
    TEST "ch18/when_copied.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/when_copied.txt
)

cppoop_program(ch18_shallow
    OUTPUT_NAME shallow
    OUTPUT_DIR ch18
    SOURCES shallow.cpp
    TEST "ch18/shallow.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/shallow.txt
    MATCH "attempting double-free"
)

cppoop_program(ch18_deep_copy
    OUTPUT_NAME deep_copy
    OUTPUT_DIR ch18
    SOURCES deep_copy.cpp
    TEST "ch18/deep_copy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/deep_copy.txt
)

cppoop_program(ch18_copy_assign
    OUTPUT_NAME copy_assign
    OUTPUT_DIR ch18
    SOURCES copy_assign.cpp
    TEST "ch18/copy_assign.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/copy_assign.txt
)

cppoop_program(ch18_counted_copy
    OUTPUT_NAME counted_copy
    OUTPUT_DIR ch18
    SOURCES counted_copy.cpp
    TEST "ch18/counted_copy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/counted_copy.txt
)

cppoop_program(ch18_rule_of_zero_preview
    OUTPUT_NAME rule_of_zero_preview
    OUTPUT_DIR ch18
    SOURCES rule_of_zero_preview.cpp
    TEST "ch18/rule_of_zero_preview.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/rule_of_zero_preview.txt
)

cppoop_program(ch18_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch18
    SOURCES ex1.cpp
    TEST "ch18/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch18_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch18
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch18_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch18_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch18
    SOURCES ex2.cpp
    TEST "ch18/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch18_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch18
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch18_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch18_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch18
    SOURCES ex3.cpp
    TEST "ch18/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch18_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch18
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch18_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
