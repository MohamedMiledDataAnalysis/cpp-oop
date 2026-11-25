# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch36_first
    OUTPUT_NAME first
    OUTPUT_DIR ch36
    SOURCES first.cpp
    TEST "ch36/first.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/first.txt
)

cppoop_program(ch36_lambda
    OUTPUT_NAME lambda
    OUTPUT_DIR ch36
    SOURCES lambda.cpp
    TEST "ch36/lambda.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lambda.txt
)

cppoop_program(ch36_captures
    OUTPUT_NAME captures
    OUTPUT_DIR ch36
    SOURCES captures.cpp
    TEST "ch36/captures.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/captures.txt
)

cppoop_program(ch36_objects
    OUTPUT_NAME objects
    OUTPUT_DIR ch36
    SOURCES objects.cpp
    TEST "ch36/objects.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/objects.txt
)

cppoop_program(ch36_transform
    OUTPUT_NAME transform
    OUTPUT_DIR ch36
    SOURCES transform.cpp
    TEST "ch36/transform.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/transform.txt
)

cppoop_program(ch36_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch36
    SOURCES ex1.cpp
    TEST "ch36/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch36_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch36
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch36_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch36_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch36
    SOURCES ex2.cpp
    TEST "ch36/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch36_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch36
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch36_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch36_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch36
    SOURCES ex3.cpp
    TEST "ch36/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch36_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch36
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch36_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
