# Generated from the book: one target per program.
# Programs that the book shows failing to compile or link have
# no target; their source files are kept for reading.

cppoop_program(ch00_hello
    OUTPUT_NAME hello
    OUTPUT_DIR ch00
    SOURCES hello.cpp
    TEST "ch00/hello.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/hello.txt
)

cppoop_program(ch00_check_setup
    OUTPUT_NAME check_setup
    OUTPUT_DIR ch00
    SOURCES check_setup.cpp
    TEST "ch00/check_setup.cpp"
    LABEL book
    MODE normal
    EXPECTED expected/check_setup.txt
)
