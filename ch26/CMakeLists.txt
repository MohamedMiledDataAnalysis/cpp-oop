# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch26_abstract
    OUTPUT_NAME abstract
    OUTPUT_DIR ch26
    SOURCES abstract.cpp
    TEST "ch26/abstract.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/abstract.txt
)

# ch26/forgotten.cpp: compile-error on purpose (see the book)

cppoop_program(ch26_no_virtual_dtor
    OUTPUT_NAME no_virtual_dtor
    OUTPUT_DIR ch26
    SOURCES no_virtual_dtor.cpp
    TEST "ch26/no_virtual_dtor.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/no_virtual_dtor.txt
    MATCH "new-delete-type-mismatch"
    GCC_ONLY
)

cppoop_program(ch26_interface
    OUTPUT_NAME interface
    OUTPUT_DIR ch26
    SOURCES interface.cpp
    TEST "ch26/interface.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/interface.txt
)

cppoop_program(ch26_several
    OUTPUT_NAME several
    OUTPUT_DIR ch26
    SOURCES several.cpp
    TEST "ch26/several.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/several.txt
)

cppoop_program(ch26_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch26
    SOURCES ex1.cpp
    TEST "ch26/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch26_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch26
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch26_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch26_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch26
    SOURCES ex2.cpp
    TEST "ch26/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch26_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch26
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch26_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch26_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch26
    SOURCES ex3.cpp
    TEST "ch26/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch26_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch26
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch26_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
