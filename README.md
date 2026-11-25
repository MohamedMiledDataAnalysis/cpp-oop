# cpp-oop

Companion code for the book **I Finally Understand Object-Oriented Programming in C++ — Classes, Objects and Modern C++, Step by Step** by Mohamed Miled.

Every program printed in the book, every START file and every solution is here, one folder per chapter. Tests check that each program prints exactly the output shown in the book. All the code is C++20.

## Quick start

You need a C++20 compiler, CMake 3.20 or later and Git. Chapter 0 of the book installs them step by step, and [SETUP.md](SETUP.md) summarises it.

```
git clone https://github.com/mohamedmileddataanalysis/cpp-oop.git
cd cpp-oop
cmake -S . -B build
cmake --build build
./build/ch00/check_setup
```

The last command prints:

```
All set: C++20 compiler found
```

Then run the book's tests:

```
ctest --test-dir build -L book
```

## What is in each chapter folder

| File | What it is |
|---|---|
| `greet.cpp`, `copies.cpp`, … | Programs from the course sections, as printed in the book |
| `ex1.cpp` … `ex3.cpp` | The solutions of the three exercises |
| `ex1_start.cpp` … | The START files: the exercise with `// TODO` where you write your code |
| `expected/` | What each program prints, as shown in the book |
| `input/` | What the book types on the keyboard, for programs that read input |
| `CMakeLists.txt` | One target per program, and one test per program |

Some exercises use several files (`ch16/ex1/`, …) and the projects have their own folders: `ch42/todo/`, `ch43/bank/`, `ch44/draw/` and `ch45/library/`.

Programs that the book shows failing to compile or to link on purpose are kept for reading but have no target, so the build does not stop on them. The chapter's `CMakeLists.txt` lists them, with the kind of error each one produces.

## Doing an exercise

1. Open the START file, for example `ch05/ex3_start.cpp`, and write your code where it says `TODO`.
2. From the `cpp-oop` folder, run its test:

   ```
   ctest --test-dir build -R ch05_ex3 --output-on-failure
   ```

   The test builds the program from your START file, runs it and compares what it prints with `ch05/expected/ex3.txt`. When the output differs, it shows the expected output and yours, one above the other.

3. Compare your code with the solution in `ch05/ex3.cpp` and with the step-by-step solution in the book or in `solutions/ch05.md`.

`ctest --test-dir build -L exercise` runs every exercise test. They fail until you complete the START files: that is expected. Four exercises ask for a rewrite that keeps the output unchanged (`ch21_ex1`, `ch28_ex1`, `ch33_ex1`, `ch37_ex1`); their tests already pass on the START file, and the step that checks your work is the one in the solution's *Checking the answer* section.

## Tests

| Label | Tests | Passes when |
|---|---|---|
| `book` | one per program and solution | the program prints the output shown in the book |
| `exercise` | one per START file | your completed START file prints the same output as the solution |

Programs that the book crashes on purpose (use after free, double free, a call to `abort`) are tested with g++ and clang++ when AddressSanitizer is on: the test passes when the program stops with the report shown in the book. Memory leak reports come from LeakSanitizer, which runs on Linux only, so those three tests exist only on Linux. Two crash reports differ between compilers (the shared_ptr cycle of Chapter 21 and the missing virtual destructor of Chapter 26), so their tests run with g++ only. With Visual Studio, the crash tests are not created, because a crash in a Debug build opens a dialog box that would block the test run.

A few programs print memory addresses, which change at every run; they are built and run, and their output is not compared.

## Compiler settings

`cmake/CppOop.cmake` turns on, for every program:

- C++20, without compiler extensions;
- warnings: `-Wall -Wextra -Wpedantic -Wshadow` with g++ and clang++, `/W4 /permissive- /utf-8` with Visual Studio;
- AddressSanitizer, plus UndefinedBehaviorSanitizer with g++ and clang++. MSYS2's g++ on Windows has no AddressSanitizer, so it is off there. To turn it off elsewhere, configure with `cmake -S . -B build -DCPPOOP_SANITIZE=OFF`.

The tests written with doctest (Chapters 41 to 45) are built without sanitizers, so that their output is the same everywhere. `third_party/doctest.h` is doctest 2.4.11 (MIT licence).

## Detailed solutions

The [solutions](solutions/) folder holds the step-by-step solutions printed in the book, word for word, chapter by chapter (for the three projects, Chapters 43 to 45, the book prints the key code and this folder holds the complete solutions): what the question asks, the plan, the code line by line, how to read the result, how to check it, the mistakes made on that exercise with the messages they produce, and the trade-offs.

## Fiches

The [fiches](fiches/README.md) folder has the summary sheet of every chapter, the same as at the end of each chapter in the book.

## Chapters

| Folder | Chapter |
|---|---|
| `ch00` | Setting up your computer, step by step |
| | **Part 1 — C++ basics** |
| `ch01` | What a program is |
| `ch02` | Variables and types |
| `ch03` | Input and output |
| `ch04` | Conditions and loops |
| `ch05` | Functions |
| `ch06` | Arrays, `std::vector` and `std::string` |
| `ch07` | References |
| `ch08` | Pointers, the stack and the heap |
| | **Part 2 — Classes and objects** |
| `ch09` | Why objects: from data and functions to a class |
| `ch10` | Your first class: members and methods |
| `ch11` | Encapsulation: `public`, `private`, getters and setters |
| `ch12` | Constructors and initialiser lists |
| `ch13` | Destructors and object lifetime |
| `ch14` | `const` methods and const correctness |
| `ch15` | Static members and namespaces |
| `ch16` | Splitting a program into files |
| | **Part 3 — Resources and memory** |
| `ch17` | RAII: resource acquisition is initialisation |
| `ch18` | Copy constructor and copy assignment |
| `ch19` | Move semantics |
| `ch20` | The rule of zero, three and five |
| `ch21` | Smart pointers: `unique_ptr`, `shared_ptr`, `weak_ptr` |
| `ch22` | Exceptions and exception safety |
| | **Part 4 — Inheritance and polymorphism** |
| `ch23` | Inheritance: the basics |
| `ch24` | Protected members and constructors in derived classes |
| `ch25` | Virtual functions and dynamic dispatch |
| `ch26` | Abstract classes, interfaces and virtual destructors |
| `ch27` | Object slicing, object layout and the virtual table |
| `ch28` | `override`, `final` and multiple inheritance |
| `ch29` | Composition versus inheritance |
| | **Part 5 — Operators and templates** |
| `ch30` | Operator overloading |
| `ch31` | Function templates |
| `ch32` | Class templates |
| `ch33` | Concepts (C++20) in plain words |
| | **Part 6 — The Standard Library** |
| `ch34` | Containers: `vector`, `map`, `unordered_map`, `set` |
| `ch35` | Iterators and range-based for |
| `ch36` | Algorithms and lambdas |
| `ch37` | Ranges (C++20) |
| | **Part 7 — Object-oriented design** |
| `ch38` | Designing classes from a problem description |
| `ch39` | SOLID principles in plain English |
| `ch40` | Five patterns every beginner meets |
| `ch41` | Testing classes with a unit test framework |
| `ch42` | Building with CMake |
| | **Part 8 — Projects** |
| `ch43` | Project: a bank account system |
| `ch44` | Project: a shape drawing program |
| `ch45` | Project: a library management system |

## Licence

- **Code**: MIT licence (see `LICENSE`). Reuse it freely in your own projects.
- **Written material** (solutions, corrections, READMEs, guides, documents and data files): © 2026 Mohamed Miled, all rights reserved, like the book *I Finally Understand Object-Oriented Programming in C++*. Read it and study with it; do not copy, republish or sell it (see `LICENSE-TEXT.md`).
