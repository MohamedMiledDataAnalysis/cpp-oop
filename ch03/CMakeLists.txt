# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch03_read_age
    OUTPUT_NAME read_age
    OUTPUT_DIR ch03
    SOURCES read_age.cpp
    TEST "ch03/read_age.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/read_age.txt
    INPUT input/read_age.txt
)

cppoop_program(ch03_rectangle
    OUTPUT_NAME rectangle
    OUTPUT_DIR ch03
    SOURCES rectangle.cpp
    TEST "ch03/rectangle.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/rectangle.txt
    INPUT input/rectangle.txt
)

cppoop_program(ch03_full_name
    OUTPUT_NAME full_name
    OUTPUT_DIR ch03
    SOURCES full_name.cpp
    TEST "ch03/full_name.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/full_name.txt
    INPUT input/full_name.txt
)

cppoop_program(ch03_full_name_line
    OUTPUT_NAME full_name_line
    OUTPUT_DIR ch03
    SOURCES full_name_line.cpp
    TEST "ch03/full_name_line.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/full_name_line.txt
    INPUT input/full_name_line.txt
)

cppoop_program(ch03_trap
    OUTPUT_NAME trap
    OUTPUT_DIR ch03
    SOURCES trap.cpp
    TEST "ch03/trap.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/trap.txt
    INPUT input/trap.txt
)

cppoop_program(ch03_trap_fixed
    OUTPUT_NAME trap_fixed
    OUTPUT_DIR ch03
    SOURCES trap_fixed.cpp
    TEST "ch03/trap_fixed.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/trap_fixed.txt
    INPUT input/trap_fixed.txt
)

cppoop_program(ch03_bad_input
    OUTPUT_NAME bad_input
    OUTPUT_DIR ch03
    SOURCES bad_input.cpp
    TEST "ch03/bad_input.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/bad_input.txt
    INPUT input/bad_input.txt
)

cppoop_program(ch03_checked_input
    OUTPUT_NAME checked_input
    OUTPUT_DIR ch03
    SOURCES checked_input.cpp
    TEST "ch03/checked_input.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/checked_input.txt
    INPUT input/checked_input.txt
)

cppoop_program(ch03_formatting
    OUTPUT_NAME formatting
    OUTPUT_DIR ch03
    SOURCES formatting.cpp
    TEST "ch03/formatting.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/formatting.txt
)

cppoop_program(ch03_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch03
    SOURCES ex1.cpp
    TEST "ch03/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
    INPUT input/ex1.txt
)

cppoop_program(ch03_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch03
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch03_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    INPUT input/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch03_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch03
    SOURCES ex2.cpp
    TEST "ch03/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
    INPUT input/ex2.txt
)

cppoop_program(ch03_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch03
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch03_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    INPUT input/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch03_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch03
    SOURCES ex3.cpp
    TEST "ch03/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch03_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch03
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch03_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
