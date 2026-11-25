# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch09_loose
    OUTPUT_NAME loose
    OUTPUT_DIR ch09
    SOURCES loose.cpp
    TEST "ch09/loose.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/loose.txt
)

cppoop_program(ch09_struct
    OUTPUT_NAME struct
    OUTPUT_DIR ch09
    SOURCES struct.cpp
    TEST "ch09/struct.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/struct.txt
)

# ch09/no_semicolon.cpp: compile-error on purpose (see the book)

cppoop_program(ch09_pupil
    OUTPUT_NAME pupil
    OUTPUT_DIR ch09
    SOURCES pupil.cpp
    TEST "ch09/pupil.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/pupil.txt
)

cppoop_program(ch09_member_function
    OUTPUT_NAME member_function
    OUTPUT_DIR ch09
    SOURCES member_function.cpp
    TEST "ch09/member_function.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/member_function.txt
)

cppoop_program(ch09_many_objects
    OUTPUT_NAME many_objects
    OUTPUT_DIR ch09
    SOURCES many_objects.cpp
    TEST "ch09/many_objects.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/many_objects.txt
)

cppoop_program(ch09_broken_rule
    OUTPUT_NAME broken_rule
    OUTPUT_DIR ch09
    SOURCES broken_rule.cpp
    TEST "ch09/broken_rule.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/broken_rule.txt
)

cppoop_program(ch09_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch09
    SOURCES ex1.cpp
    TEST "ch09/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch09_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch09
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch09_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch09_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch09
    SOURCES ex2.cpp
    TEST "ch09/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch09_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch09
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch09_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch09_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch09
    SOURCES ex3.cpp
    TEST "ch09/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch09_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch09
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch09_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
