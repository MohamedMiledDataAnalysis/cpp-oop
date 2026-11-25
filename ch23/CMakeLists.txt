# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch23_vehicle
    OUTPUT_NAME vehicle
    OUTPUT_DIR ch23
    SOURCES vehicle.cpp
    TEST "ch23/vehicle.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/vehicle.txt
)

cppoop_program(ch23_order
    OUTPUT_NAME order
    OUTPUT_DIR ch23
    SOURCES order.cpp
    TEST "ch23/order.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/order.txt
)

cppoop_program(ch23_is_a
    OUTPUT_NAME is_a
    OUTPUT_DIR ch23
    SOURCES is_a.cpp
    TEST "ch23/is_a.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/is_a.txt
)

# ch23/private_base.cpp: compile-error on purpose (see the book)

cppoop_program(ch23_hiding
    OUTPUT_NAME hiding
    OUTPUT_DIR ch23
    SOURCES hiding.cpp
    TEST "ch23/hiding.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/hiding.txt
)

cppoop_program(ch23_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch23
    SOURCES ex1.cpp
    TEST "ch23/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch23_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch23
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch23_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch23_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch23
    SOURCES ex2.cpp
    TEST "ch23/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch23_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch23
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch23_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch23_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch23
    SOURCES ex3.cpp
    TEST "ch23/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch23_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch23
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch23_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
