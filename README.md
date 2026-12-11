# C / C++ Programming Lab

A structured programming laboratory focused on C and C++ fundamentals, systems programming concepts, and programming practices used in embedded firmware and electronics engineering.

The repository develops programming skills through a repeatable engineering workflow:

**Understand → Write code → Compile with warnings → Test → Debug → Explain → Revise**

## Project objectives

- Develop a strong foundation in C programming.
- Study pointers, memory, data structures, and bitwise operations.
- Learn modular programming using header and source files.
- Practise defensive programming and input validation.
- Develop familiarity with compiler warnings and automated testing.
- Build a foundation for embedded C, firmware development, and systems programming.
- Progress towards C++ and embedded-oriented programming exercises.

## Getting started

1. Read the [Learning Path](docs/LEARNING-PATH.md).
2. Configure your compiler using the [Toolchain Setup Guide](docs/TOOLCHAIN-SETUP.md).
3. Review the [Coding Standards](docs/CODING-STANDARDS.md).
4. Use the [Lesson Template](templates/LESSON.md) and [Exercise Template](templates/EXERCISE.md).
5. Attempt exercises before consulting reference implementations.
6. Update `PROGRESS.md` only when you have reproducible evidence of completion.


## Repository Structure

```text
c-cpp-programming-lab/
├── C/
│   ├── 01-fundamentals/
│   │   ├── hello.c
│   │   ├── type_ranges.c
│   │   ├── operators.c
│   │   ├── conditions.c
│   │   ├── loops.c
│   │   ├── arrays.c
│   │   ├── strings.c
│   │   └── functions.c
│   │
│   ├── 02-pointers/
│   │   ├── pointer_basics.c
│   │   ├── pointer_arithmetic.c
│   │   ├── array_pointers.c
│   │   ├── pointer_to_pointer.c
│   │   ├── const_pointers.c
│   │   ├── function_pointers.c
│   │   ├── sensor_callback.c
│   │   ├── swap.c
│   │   ├── swap.h
│   │   ├── swap_int.c
│   │   └── swap_demo.c
│   │
│   ├── 03-memory/
│   │   └── (planned exercises)
│   │
│   ├── 04-bitwise/
│   │   ├── bit_masks.c
│   │   ├── bit_masks_demo.c
│   │   ├── bit_operations.c
│   │   └── bit_operations.h
│   │
│   └── 05-functions/
│       └── README.md
│
├── CPP/
│   └── README.md
│
├── Data-Structures/
│   ├── README.md
│   └── circular-buffer/
│       └── README.md
│
├── Embedded-C-Exercises/
│   └── README.md
│
├── Mini-Projects/
│   └── README.md
│
├── docs/
│   ├── CODING-STANDARDS.md
│   ├── LEARNING-PATH.md
│   └── TOOLCHAIN-SETUP.md
│
├── templates/
│   ├── EXERCISE.md
│   └── LESSON.md
│
├── tests/
│   ├── test_swap.c
│   ├── test_bit_operations.c
│   └── TEST-CASE-TEMPLATE.md
│
├── .github/
│   └── workflows/
│       └── host-tests.yml
│
├── CMakeLists.txt
├── COPYRIGHT.md
├── PROGRESS.md
├── .gitignore
└── README.md
```

The repository is organized into progressive learning modules, from C fundamentals and pointers to bitwise programming, memory management, data structures, and embedded-oriented exercises.

**Note:** The `03-memory` directory is currently reserved for upcoming exercises. The structure describes the current repository and planned module; it does not imply that those future exercises have already been implemented.

## Development environment

The project uses:

- C11
- GCC or another compatible C compiler
- CMake 3.20 or later
- Ninja build system
- CTest for automated test execution
- Git for version control

The current local development environment has been verified using GCC 16.2.0, CMake 4.5.1, and Ninja.

## Build instructions

Run the following commands from the repository root.

### 1. Configure the project

```bash
cmake -S . -B build
```

### 2. Compile the programs

```bash
cmake --build build
```

### 3. Run the pointer demonstration

```bash
./build/bin/swap_demo.exe
```

### 4. Run the bitwise demonstration

```bash
./build/bin/bit_masks_demo.exe
```

The `.exe` suffix is appropriate for the current Windows MSYS2 UCRT64 environment. On Linux, use the corresponding executable names without the suffix.

## Automated testing

The repository currently includes automated tests for:

- Pointer-based integer swapping.
- Bitwise set, clear, and toggle operations.

Run all registered tests using:

```bash
ctest --test-dir build --output-on-failure
```

The test suites cover normal operations, boundary conditions, invalid inputs, and other defined cases.

### Current local verification

The current implementation has successfully passed:

- CMake configuration.
- Ninja compilation.
- Pointer operation tests.
- Bitwise operation tests.

**Latest local result: 2/2 test suites passed.**

## Continuous integration

GitHub Actions is configured through:

`.github/workflows/host-tests.yml`

The workflow is designed to execute automatically on pushes and pull requests targeting the `main` or `master` branches. It can also be triggered manually.

The workflow performs:

1. Repository checkout.
2. Build-tool installation.
3. CMake configuration.
4. Project compilation.
5. Automated test execution through CTest.

The local build and tests have been verified. The GitHub-hosted workflow still requires its first successful execution.

## Recommended learning sequence

1. C syntax, data types, operators, and control flow.
2. Functions, arrays, strings, and pointers.
3. Structures, unions, enumerations, and bitwise operations.
4. Storage duration, memory allocation, and defensive programming.
5. Linked lists, stacks, queues, and circular buffers.
6. C++ classes, references, const correctness, RAII, and the standard library.
7. Embedded C concepts and integrated programming exercises.

## Engineering practices

- Enable compiler warnings and investigate them.
- Avoid suppressing warnings without a documented reason.
- Validate inputs and check array boundaries.
- Prefer bounded memory usage in embedded-oriented programs.
- Document assumptions, units, ownership, and error handling.
- Test normal, boundary, and invalid-input conditions.
- Keep implementation modules separate from demonstration programs.
- Never commit passwords, API keys, tokens, or confidential information.
- Understand and be able to explain every submitted implementation.

An exercise should be considered complete only when its implementation can be reproduced, compiled, tested, and explained.

## Authorship and reuse

Copyright (C) 2026 Gagan Kirthi P N. All Rights Reserved.

This notice applies only to original expression and contributions authored or controlled by the repository maintainer.

Third-party code, documentation, datasets, trademarks, and external materials remain subject to their respective owners' rights and licences.

Public visibility does not grant a general reuse licence.

See [COPYRIGHT.md](COPYRIGHT.md) for the complete copyright and reuse notice.

\ No newline at end of file