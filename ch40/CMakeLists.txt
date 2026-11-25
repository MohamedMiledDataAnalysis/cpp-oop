# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch40_factory
    OUTPUT_NAME factory
    OUTPUT_DIR ch40
    SOURCES factory.cpp
    TEST "ch40/factory.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/factory.txt
)

cppoop_program(ch40_strategy
    OUTPUT_NAME strategy
    OUTPUT_DIR ch40
    SOURCES strategy.cpp
    TEST "ch40/strategy.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/strategy.txt
)

cppoop_program(ch40_observer
    OUTPUT_NAME observer
    OUTPUT_DIR ch40
    SOURCES observer.cpp
    TEST "ch40/observer.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/observer.txt
)

cppoop_program(ch40_composite
    OUTPUT_NAME composite
    OUTPUT_DIR ch40
    SOURCES composite.cpp
    TEST "ch40/composite.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/composite.txt
)

cppoop_program(ch40_singleton
    OUTPUT_NAME singleton
    OUTPUT_DIR ch40
    SOURCES singleton.cpp
    TEST "ch40/singleton.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/singleton.txt
)

cppoop_program(ch40_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch40
    SOURCES ex1.cpp
    TEST "ch40/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch40_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch40
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch40_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch40_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch40
    SOURCES ex2.cpp
    TEST "ch40/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch40_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch40
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch40_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch40_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch40
    SOURCES ex3.cpp
    TEST "ch40/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch40_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch40
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch40_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
