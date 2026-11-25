# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch10_counter
    OUTPUT_NAME counter
    OUTPUT_DIR ch10
    SOURCES counter.cpp
    TEST "ch10/counter.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/counter.txt
)

# ch10/private_default.cpp: compile-error on purpose (see the book)

cppoop_program(ch10_outside
    OUTPUT_NAME outside
    OUTPUT_DIR ch10
    SOURCES outside.cpp
    TEST "ch10/outside.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/outside.txt
)

# ch10/missing_scope.cpp: compile-error on purpose (see the book)

cppoop_program(ch10_two_counters
    OUTPUT_NAME two_counters
    OUTPUT_DIR ch10
    SOURCES two_counters.cpp
    TEST "ch10/two_counters.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/two_counters.txt
)

cppoop_program(ch10_playlist
    OUTPUT_NAME playlist
    OUTPUT_DIR ch10
    SOURCES playlist.cpp
    TEST "ch10/playlist.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/playlist.txt
)

cppoop_program(ch10_object_params
    OUTPUT_NAME object_params
    OUTPUT_DIR ch10
    SOURCES object_params.cpp
    TEST "ch10/object_params.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/object_params.txt
)

cppoop_program(ch10_shadow
    OUTPUT_NAME shadow
    OUTPUT_DIR ch10
    SOURCES shadow.cpp
    TEST "ch10/shadow.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/shadow.txt
    MATCH "shadows a member"
)

cppoop_program(ch10_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch10
    SOURCES ex1.cpp
    TEST "ch10/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
)

cppoop_program(ch10_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch10
    SOURCES ex1_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch10_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    BUILD_FIRST
)

cppoop_program(ch10_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch10
    SOURCES ex2.cpp
    TEST "ch10/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
)

cppoop_program(ch10_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch10
    SOURCES ex2_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch10_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    BUILD_FIRST
)

cppoop_program(ch10_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch10
    SOURCES ex3.cpp
    TEST "ch10/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
)

cppoop_program(ch10_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch10
    SOURCES ex3_start.cpp
    EXCLUDE_FROM_ALL
    TEST "ch10_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    BUILD_FIRST
)
