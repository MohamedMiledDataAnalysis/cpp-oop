# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch13_noisy
    OUTPUT_NAME noisy
    OUTPUT_DIR ch13
    SOURCES noisy.cpp
    TEST "ch13/noisy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/noisy.txt
)

cppoop_program(ch13_lifetimes
    OUTPUT_NAME lifetimes
    OUTPUT_DIR ch13
    SOURCES lifetimes.cpp
    TEST "ch13/lifetimes.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lifetimes.txt
)

cppoop_program(ch13_members
    OUTPUT_NAME members
    OUTPUT_DIR ch13
    SOURCES members.cpp
    TEST "ch13/members.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/members.txt
)

cppoop_program(ch13_dangling_pointer
    OUTPUT_NAME dangling_pointer
    OUTPUT_DIR ch13
    SOURCES dangling_pointer.cpp
    TEST "ch13/dangling_pointer.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/dangling_pointer.txt
    MATCH "stack-use-after-scope"
)

cppoop_program(ch13_release
    OUTPUT_NAME release
    OUTPUT_DIR ch13
    SOURCES release.cpp
    TEST "ch13/release.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/release.txt
)

cppoop_program(ch13_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch13
    SOURCES ex1.cpp
    TEST "ch13/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch13_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch13
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch13_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch13_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch13
    SOURCES ex2.cpp
    TEST "ch13/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch13_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch13
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch13_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch13_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch13
    SOURCES ex3.cpp
    TEST "ch13/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch13_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch13
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch13_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
