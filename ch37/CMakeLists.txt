# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch37_ranges_algos
    OUTPUT_NAME ranges_algos
    OUTPUT_DIR ch37
    SOURCES ranges_algos.cpp
    TEST "ch37/ranges_algos.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ranges_algos.txt
)

cppoop_program(ch37_projection
    OUTPUT_NAME projection
    OUTPUT_DIR ch37
    SOURCES projection.cpp
    TEST "ch37/projection.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/projection.txt
)

cppoop_program(ch37_views
    OUTPUT_NAME views
    OUTPUT_DIR ch37
    SOURCES views.cpp
    TEST "ch37/views.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/views.txt
)

cppoop_program(ch37_lazy
    OUTPUT_NAME lazy
    OUTPUT_DIR ch37
    SOURCES lazy.cpp
    TEST "ch37/lazy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/lazy.txt
)

cppoop_program(ch37_collect
    OUTPUT_NAME collect
    OUTPUT_DIR ch37
    SOURCES collect.cpp
    TEST "ch37/collect.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/collect.txt
)

# ch37/dangling.cpp: compile-error on purpose (see the book)

cppoop_program(ch37_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch37
    SOURCES ex1.cpp
    TEST "ch37/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch37_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch37
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch37_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch37_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch37
    SOURCES ex2.cpp
    TEST "ch37/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch37_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch37
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch37_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch37_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch37
    SOURCES ex3.cpp
    TEST "ch37/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch37_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch37
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch37_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
