# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch22_basic
    OUTPUT_NAME basic
    OUTPUT_DIR ch22
    SOURCES basic.cpp
    TEST "ch22/basic.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/basic.txt
)

cppoop_program(ch22_unwind_trace
    OUTPUT_NAME unwind_trace
    OUTPUT_DIR ch22
    SOURCES unwind_trace.cpp
    TEST "ch22/unwind_trace.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/unwind_trace.txt
)

cppoop_program(ch22_order
    OUTPUT_NAME order
    OUTPUT_DIR ch22
    SOURCES order.cpp
    TEST "ch22/order.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/order.txt
    MATCH "will be caught by earlier handler"
)

cppoop_program(ch22_custom
    OUTPUT_NAME custom
    OUTPUT_DIR ch22
    SOURCES custom.cpp
    TEST "ch22/custom.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/custom.txt
)

cppoop_program(ch22_strong
    OUTPUT_NAME strong
    OUTPUT_DIR ch22
    SOURCES strong.cpp
    TEST "ch22/strong.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/strong.txt
)

cppoop_program(ch22_optional
    OUTPUT_NAME optional
    OUTPUT_DIR ch22
    SOURCES optional.cpp
    TEST "ch22/optional.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/optional.txt
)

cppoop_program(ch22_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch22
    SOURCES ex1.cpp
    TEST "ch22/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch22_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch22
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch22_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch22_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch22
    SOURCES ex2.cpp
    TEST "ch22/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch22_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch22
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch22_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch22_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch22
    SOURCES ex3.cpp
    TEST "ch22/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch22_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch22
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch22_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
