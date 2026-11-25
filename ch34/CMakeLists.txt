# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch34_map
    OUTPUT_NAME map
    OUTPUT_DIR ch34
    SOURCES map.cpp
    TEST "ch34/map.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/map.txt
)

cppoop_program(ch34_find
    OUTPUT_NAME find
    OUTPUT_DIR ch34
    SOURCES find.cpp
    TEST "ch34/find.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/find.txt
)

cppoop_program(ch34_unordered
    OUTPUT_NAME unordered
    OUTPUT_DIR ch34
    SOURCES unordered.cpp
    TEST "ch34/unordered.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/unordered.txt
)

cppoop_program(ch34_set
    OUTPUT_NAME set
    OUTPUT_DIR ch34
    SOURCES set.cpp
    TEST "ch34/set.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/set.txt
)

cppoop_program(ch34_pair_optional
    OUTPUT_NAME pair_optional
    OUTPUT_DIR ch34
    SOURCES pair_optional.cpp
    TEST "ch34/pair_optional.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/pair_optional.txt
)

cppoop_program(ch34_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch34
    SOURCES ex1.cpp
    TEST "ch34/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch34_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch34
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch34_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch34_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch34
    SOURCES ex2.cpp
    TEST "ch34/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch34_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch34
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch34_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch34_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch34
    SOURCES ex3.cpp
    TEST "ch34/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch34_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch34
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch34_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
