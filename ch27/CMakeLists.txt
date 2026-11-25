# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch27_slicing
    OUTPUT_NAME slicing
    OUTPUT_DIR ch27
    SOURCES slicing.cpp
    TEST "ch27/slicing.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/slicing.txt
)

# ch27/no_slice.cpp: compile-error on purpose (see the book)

cppoop_program(ch27_layout
    OUTPUT_NAME layout
    OUTPUT_DIR ch27
    SOURCES layout.cpp
    TEST "ch27/layout.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/layout.txt
)

cppoop_program(ch27_clone
    OUTPUT_NAME clone
    OUTPUT_DIR ch27
    SOURCES clone.cpp
    TEST "ch27/clone.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/clone.txt
)

cppoop_program(ch27_dynamic_cast
    OUTPUT_NAME dynamic_cast
    OUTPUT_DIR ch27
    SOURCES dynamic_cast.cpp
    TEST "ch27/dynamic_cast.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/dynamic_cast.txt
)

cppoop_program(ch27_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch27
    SOURCES ex1.cpp
    TEST "ch27/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch27_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch27
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch27_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch27_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch27
    SOURCES ex2.cpp
    TEST "ch27/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch27_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch27
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch27_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch27_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch27
    SOURCES ex3.cpp
    TEST "ch27/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch27_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch27
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch27_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
