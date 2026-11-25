# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch41_first_test
    OUTPUT_NAME first_test
    OUTPUT_DIR ch41
    SOURCES first_test.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/first_test.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/first_test.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_account_test
    OUTPUT_NAME account_test
    OUTPUT_DIR ch41
    SOURCES account_test.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/account_test.cpp"
    LABEL book
    MODE exitcode
    EXPECTED expected/account_test.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_exceptions_test
    OUTPUT_NAME exceptions_test
    OUTPUT_DIR ch41
    SOURCES exceptions_test.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/exceptions_test.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/exceptions_test.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_subcase_test
    OUTPUT_NAME subcase_test
    OUTPUT_DIR ch41
    SOURCES subcase_test.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/subcase_test.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/subcase_test.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_fake_test
    OUTPUT_NAME fake_test
    OUTPUT_DIR ch41
    SOURCES fake_test.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/fake_test.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/fake_test.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_ex1
    OUTPUT_NAME ex1
    OUTPUT_DIR ch41
    SOURCES ex1.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/ex1.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex1.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_ex1_start
    OUTPUT_NAME ex1_start
    OUTPUT_DIR ch41
    SOURCES ex1_start.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    EXCLUDE_FROM_ALL
    TEST "ch41_ex1"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex1.txt
    ARGS "--no-intro --no-path-filenames"
    BUILD_FIRST
)

cppoop_program(ch41_ex2
    OUTPUT_NAME ex2
    OUTPUT_DIR ch41
    SOURCES ex2.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/ex2.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex2.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_ex2_start
    OUTPUT_NAME ex2_start
    OUTPUT_DIR ch41
    SOURCES ex2_start.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    EXCLUDE_FROM_ALL
    TEST "ch41_ex2"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex2.txt
    ARGS "--no-intro --no-path-filenames"
    BUILD_FIRST
)

cppoop_program(ch41_ex3
    OUTPUT_NAME ex3
    OUTPUT_DIR ch41
    SOURCES ex3.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    TEST "ch41/ex3.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/ex3.txt
    ARGS "--no-intro --no-path-filenames"
)

cppoop_program(ch41_ex3_start
    OUTPUT_NAME ex3_start
    OUTPUT_DIR ch41
    SOURCES ex3_start.cpp
    INCLUDES ${PROJECT_SOURCE_DIR}/third_party
    NOSAN
    EXCLUDE_FROM_ALL
    TEST "ch41_ex3"
    LABEL exercise
    MODE normal
    EXPECTED expected/ex3.txt
    ARGS "--no-intro --no-path-filenames"
    BUILD_FIRST
)
