# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch39_srp
    OUTPUT_NAME srp
    OUTPUT_DIR ch39
    SOURCES srp.cpp
    TEST "ch39/srp.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/srp.txt
)

cppoop_program(ch39_ocp
    OUTPUT_NAME ocp
    OUTPUT_DIR ch39
    SOURCES ocp.cpp
    TEST "ch39/ocp.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ocp.txt
)

cppoop_program(ch39_isp
    OUTPUT_NAME isp
    OUTPUT_DIR ch39
    SOURCES isp.cpp
    TEST "ch39/isp.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/isp.txt
)

cppoop_program(ch39_dip
    OUTPUT_NAME dip
    OUTPUT_DIR ch39
    SOURCES dip.cpp
    TEST "ch39/dip.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/dip.txt
)

cppoop_program(ch39_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch39
    SOURCES ex1.cpp
    TEST "ch39/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch39_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch39
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch39_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch39_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch39
    SOURCES ex2.cpp
    TEST "ch39/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch39_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch39
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch39_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch39_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch39
    SOURCES ex3.cpp
    TEST "ch39/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch39_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch39
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch39_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
