# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch07_alias
    OUTPUT_NAME alias
    OUTPUT_DIR ch07
    SOURCES alias.cpp
    TEST "ch07/alias.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/alias.txt
)

cppoop_program(ch07_no_reseat
    OUTPUT_NAME no_reseat
    OUTPUT_DIR ch07
    SOURCES no_reseat.cpp
    TEST "ch07/no_reseat.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/no_reseat.txt
)

cppoop_program(ch07_by_reference
    OUTPUT_NAME by_reference
    OUTPUT_DIR ch07
    SOURCES by_reference.cpp
    TEST "ch07/by_reference.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/by_reference.txt
)

cppoop_program(ch07_const_ref
    OUTPUT_NAME const_ref
    OUTPUT_DIR ch07
    SOURCES const_ref.cpp
    TEST "ch07/const_ref.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/const_ref.txt
)

cppoop_program(ch07_modify_elements
    OUTPUT_NAME modify_elements
    OUTPUT_DIR ch07
    SOURCES modify_elements.cpp
    TEST "ch07/modify_elements.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/modify_elements.txt
)

cppoop_program(ch07_dangling
    OUTPUT_NAME dangling
    OUTPUT_DIR ch07
    SOURCES dangling.cpp
)

cppoop_program(ch07_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch07
    SOURCES ex1.cpp
    TEST "ch07/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch07_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch07
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch07_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch07_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch07
    SOURCES ex2.cpp
    TEST "ch07/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch07_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch07
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch07_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch07_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch07
    SOURCES ex3.cpp
    TEST "ch07/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch07_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch07
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch07_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
