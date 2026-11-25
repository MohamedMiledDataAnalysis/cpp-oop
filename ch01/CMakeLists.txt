# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch01_hello
    OUTPUT_NAME hello
    OUTPUT_DIR ch01
    SOURCES hello.cpp
    TEST "ch01/hello.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/hello.txt
)

cppoop_program(ch01_three_lines
    OUTPUT_NAME three_lines
    OUTPUT_DIR ch01
    SOURCES three_lines.cpp
    TEST "ch01/three_lines.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/three_lines.txt
)

cppoop_program(ch01_chained
    OUTPUT_NAME chained
    OUTPUT_DIR ch01
    SOURCES chained.cpp
    TEST "ch01/chained.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/chained.txt
)

cppoop_program(ch01_numbers
    OUTPUT_NAME numbers
    OUTPUT_DIR ch01
    SOURCES numbers.cpp
    TEST "ch01/numbers.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/numbers.txt
)

cppoop_program(ch01_comments
    OUTPUT_NAME comments
    OUTPUT_DIR ch01
    SOURCES comments.cpp
    TEST "ch01/comments.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/comments.txt
)

# ch01/missing_semicolon.cpp: compile-error on purpose (see the book)

# ch01/misspelt.cpp: compile-error on purpose (see the book)

# ch01/no_main.cpp: link-error on purpose (see the book)

cppoop_program(ch01_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch01
    SOURCES ex1.cpp
    TEST "ch01/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch01_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch01
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch01_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch01_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch01
    SOURCES ex2.cpp
    TEST "ch01/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch01_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch01
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch01_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch01_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch01
    SOURCES ex3.cpp
    TEST "ch01/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch01_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch01
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch01_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
