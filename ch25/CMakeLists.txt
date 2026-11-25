# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch25_no_virtual
    OUTPUT_NAME no_virtual
    OUTPUT_DIR ch25
    SOURCES no_virtual.cpp
    TEST "ch25/no_virtual.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/no_virtual.txt
)

cppoop_program(ch25_with_virtual
    OUTPUT_NAME with_virtual
    OUTPUT_DIR ch25
    SOURCES with_virtual.cpp
    TEST "ch25/with_virtual.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/with_virtual.txt
)

# ch25/override_typo.cpp: compile-error on purpose (see the book)

cppoop_program(ch25_collection
    OUTPUT_NAME collection
    OUTPUT_DIR ch25
    SOURCES collection.cpp
    TEST "ch25/collection.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/collection.txt
)

cppoop_program(ch25_ctor_virtual
    OUTPUT_NAME ctor_virtual
    OUTPUT_DIR ch25
    SOURCES ctor_virtual.cpp
    TEST "ch25/ctor_virtual.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ctor_virtual.txt
)

cppoop_program(ch25_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch25
    SOURCES ex1.cpp
    TEST "ch25/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch25_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch25
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch25_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch25_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch25
    SOURCES ex2.cpp
    TEST "ch25/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch25_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch25
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch25_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch25_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch25
    SOURCES ex3.cpp
    TEST "ch25/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch25_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch25
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch25_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
