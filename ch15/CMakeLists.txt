# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch15_static_data
    OUTPUT_NAME static_data
    OUTPUT_DIR ch15
    SOURCES static_data.cpp
    TEST "ch15/static_data.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/static_data.txt
)

# ch15/static_no_this.cpp: compile-error on purpose (see the book)

cppoop_program(ch15_named_constructors
    OUTPUT_NAME named_constructors
    OUTPUT_DIR ch15
    SOURCES named_constructors.cpp
    TEST "ch15/named_constructors.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/named_constructors.txt
)

cppoop_program(ch15_static_const
    OUTPUT_NAME static_const
    OUTPUT_DIR ch15
    SOURCES static_const.cpp
    TEST "ch15/static_const.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/static_const.txt
)

cppoop_program(ch15_namespaces
    OUTPUT_NAME namespaces
    OUTPUT_DIR ch15
    SOURCES namespaces.cpp
    TEST "ch15/namespaces.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/namespaces.txt
)

cppoop_program(ch15_using
    OUTPUT_NAME using
    OUTPUT_DIR ch15
    SOURCES using.cpp
    TEST "ch15/using.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/using.txt
)

cppoop_program(ch15_unnamed
    OUTPUT_NAME unnamed
    OUTPUT_DIR ch15
    SOURCES unnamed.cpp
    TEST "ch15/unnamed.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/unnamed.txt
)

cppoop_program(ch15_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch15
    SOURCES ex1.cpp
    TEST "ch15/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch15_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch15
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch15_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch15_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch15
    SOURCES ex2.cpp
    TEST "ch15/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch15_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch15
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch15_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch15_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch15
    SOURCES ex3.cpp
    TEST "ch15/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch15_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch15
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch15_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
