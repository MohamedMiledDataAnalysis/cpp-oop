# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch04_ticket
    OUTPUT_NAME ticket
    OUTPUT_DIR ch04
    SOURCES ticket.cpp
    TEST "ch04/ticket.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ticket.txt
    INPUT input/ticket.txt
)

cppoop_program(ch04_assign_trap
    OUTPUT_NAME assign_trap
    OUTPUT_DIR ch04
    SOURCES assign_trap.cpp
    TEST "ch04/assign_trap.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/assign_trap.txt
    INPUT input/assign_trap.txt
    MATCH "parentheses around assignment"
)

cppoop_program(ch04_logic
    OUTPUT_NAME logic
    OUTPUT_DIR ch04
    SOURCES logic.cpp
    TEST "ch04/logic.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/logic.txt
)

cppoop_program(ch04_grade
    OUTPUT_NAME grade
    OUTPUT_DIR ch04
    SOURCES grade.cpp
    TEST "ch04/grade.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/grade.txt
    INPUT input/grade.txt
)

cppoop_program(ch04_countdown
    OUTPUT_NAME countdown
    OUTPUT_DIR ch04
    SOURCES countdown.cpp
    TEST "ch04/countdown.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/countdown.txt
)

cppoop_program(ch04_for_loop
    OUTPUT_NAME for_loop
    OUTPUT_DIR ch04
    SOURCES for_loop.cpp
    TEST "ch04/for_loop.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/for_loop.txt
)

cppoop_program(ch04_break_continue
    OUTPUT_NAME break_continue
    OUTPUT_DIR ch04
    SOURCES break_continue.cpp
    TEST "ch04/break_continue.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/break_continue.txt
)

# ch04/scope.cpp: compile-error on purpose (see the book)

cppoop_program(ch04_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch04
    SOURCES ex1.cpp
    TEST "ch04/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
    INPUT input/ex1.txt
)

cppoop_program(ch04_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch04
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch04_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    INPUT input/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch04_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch04
    SOURCES ex2.cpp
    TEST "ch04/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
    INPUT input/ex2.txt
)

cppoop_program(ch04_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch04
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch04_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    INPUT input/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch04_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch04
    SOURCES ex3.cpp
    TEST "ch04/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
    INPUT input/ex3.txt
)

cppoop_program(ch04_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch04
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch04_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    INPUT input/ex3.txt
    BUILD_FIRST
)
