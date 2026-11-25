# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch12_clock
    OUTPUT_NAME clock
    OUTPUT_DIR ch12
    SOURCES clock.cpp
    TEST "ch12/clock.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/clock.txt
)

# ch12/const_member.cpp: compile-error on purpose (see the book)

cppoop_program(ch12_const_member_fixed
    OUTPUT_NAME const_member_fixed
    OUTPUT_DIR ch12
    SOURCES const_member_fixed.cpp
    TEST "ch12/const_member_fixed.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/const_member_fixed.txt
)

# ch12/no_default.cpp: compile-error on purpose (see the book)

cppoop_program(ch12_default_ctor
    OUTPUT_NAME default_ctor
    OUTPUT_DIR ch12
    SOURCES default_ctor.cpp
    TEST "ch12/default_ctor.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/default_ctor.txt
)

cppoop_program(ch12_validate
    OUTPUT_NAME validate
    OUTPUT_DIR ch12
    SOURCES validate.cpp
    TEST "ch12/validate.cpp"
    LABEL book
    MODE fail
    EXPECTED expected/validate.txt
    MATCH "minutes must be 0-59"
)

cppoop_program(ch12_reorder
    OUTPUT_NAME reorder
    OUTPUT_DIR ch12
    SOURCES reorder.cpp
    TEST "ch12/reorder.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/reorder.txt
    MATCH "will be initialized after"
)

cppoop_program(ch12_explicit
    OUTPUT_NAME explicit
    OUTPUT_DIR ch12
    SOURCES explicit.cpp
    TEST "ch12/explicit.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/explicit.txt
)

cppoop_program(ch12_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch12
    SOURCES ex1.cpp
    TEST "ch12/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch12_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch12
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch12_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch12_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch12
    SOURCES ex2.cpp
    TEST "ch12/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch12_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch12
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch12_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch12_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch12
    SOURCES ex3.cpp
    TEST "ch12/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch12_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch12
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch12_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
