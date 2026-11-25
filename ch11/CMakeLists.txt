# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch11_temperature
    OUTPUT_NAME temperature
    OUTPUT_DIR ch11
    SOURCES temperature.cpp
    TEST "ch11/temperature.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/temperature.txt
)

# ch11/cheat.cpp: compile-error on purpose (see the book)

cppoop_program(ch11_setter_account
    OUTPUT_NAME setter_account
    OUTPUT_DIR ch11
    SOURCES setter_account.cpp
    TEST "ch11/setter_account.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/setter_account.txt
)

cppoop_program(ch11_operations_account
    OUTPUT_NAME operations_account
    OUTPUT_DIR ch11
    SOURCES operations_account.cpp
    TEST "ch11/operations_account.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/operations_account.txt
)

cppoop_program(ch11_kelvin_inside
    OUTPUT_NAME kelvin_inside
    OUTPUT_DIR ch11
    SOURCES kelvin_inside.cpp
    TEST "ch11/kelvin_inside.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/kelvin_inside.txt
)

cppoop_program(ch11_per_class
    OUTPUT_NAME per_class
    OUTPUT_DIR ch11
    SOURCES per_class.cpp
    TEST "ch11/per_class.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/per_class.txt
)

cppoop_program(ch11_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch11
    SOURCES ex1.cpp
    TEST "ch11/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch11_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch11
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch11_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch11_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch11
    SOURCES ex2.cpp
    TEST "ch11/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch11_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch11
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch11_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch11_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch11
    SOURCES ex3.cpp
    TEST "ch11/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch11_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch11
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch11_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
