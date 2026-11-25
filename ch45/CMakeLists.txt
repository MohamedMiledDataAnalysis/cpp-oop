# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch45_library_main
    OUTPUT_NAME main
    OUTPUT_DIR ch45/library
    SOURCES library/main.cpp
    TEST "ch45/library/main.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/library/main.txt
)

cppoop_program(ch45_library_library_test
    OUTPUT_NAME library_test
    OUTPUT_DIR ch45/library
    SOURCES library/library_test.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch45/library/library_test.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/library/library_test.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch45_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch45
    SOURCES ex1.cpp
    TEST "ch45/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch45_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch45
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch45
    SOURCES ex2.cpp
    TEST "ch45/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch45_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch45
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch45
    SOURCES ex3.cpp
    TEST "ch45/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch45_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch45
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex4
    OUTPUT_NAME ex4
    OUTPUT_DIR ch45
    SOURCES ex4.cpp
    TEST "ch45/ex4.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex4.txt
)

cppoop_program(ch45_ex4_start
    OUTPUT_NAME ex4_start
    OUTPUT_DIR ch45
    SOURCES ex4_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex4"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex4.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex5
    OUTPUT_NAME ex5
    OUTPUT_DIR ch45
    SOURCES ex5.cpp
    TEST "ch45/ex5.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex5.txt
)

cppoop_program(ch45_ex5_start
    OUTPUT_NAME ex5_start
    OUTPUT_DIR ch45
    SOURCES ex5_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex5"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex5.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex6
    OUTPUT_NAME ex6
    OUTPUT_DIR ch45
    SOURCES ex6.cpp
    TEST "ch45/ex6.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex6.txt
)

cppoop_program(ch45_ex6_start
    OUTPUT_NAME ex6_start
    OUTPUT_DIR ch45
    SOURCES ex6_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex6"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex6.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex7
    OUTPUT_NAME ex7
    OUTPUT_DIR ch45
    SOURCES ex7.cpp
    TEST "ch45/ex7.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex7.txt
)

cppoop_program(ch45_ex7_start
    OUTPUT_NAME ex7_start
    OUTPUT_DIR ch45
    SOURCES ex7_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex7"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex7.txt
    BUILD_FIRST
)

cppoop_program(ch45_ex8
    OUTPUT_NAME ex8
    OUTPUT_DIR ch45
    SOURCES ex8.cpp
    TEST "ch45/ex8.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex8.txt
)

cppoop_program(ch45_ex8_start
    OUTPUT_NAME ex8_start
    OUTPUT_DIR ch45
    SOURCES ex8_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch45_ex8"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex8.txt
    BUILD_FIRST
)
