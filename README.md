# C / C++ Programming Lab

A practical, revision-friendly programming laboratory for the C and C++ skills used in firmware, embedded systems, drivers, systems software and technical interviews.

**Learning loop:** Understand â†’ write code â†’ compile with warnings â†’ test â†’ debug â†’ explain â†’ revise.

## Start here

1. Read [the learning path](docs/LEARNING-PATH.md).
2. Configure a compiler using [the toolchain guide](docs/TOOLCHAIN-SETUP.md).
3. Use the [lesson template](templates/LESSON.md) for each topic.
4. Attempt exercises before consulting hints or reference implementations.
5. Update [PROGRESS.md](PROGRESS.md) only when you have evidence of completion.

## Repository map

| Path | Contents |
|---|---|
| `C/` | C fundamentals, pointers, memory and bitwise operations |
| `Data-Structures/` | Lists, stacks, queues, circular buffers and algorithms |
| `CPP/` | C++ fundamentals, classes, RAII and standard library |
| `Embedded-C-Exercises/` | Register simulations, fixed-size buffers and parsers |
| `Mini-Projects/` | Small integrated programming projects |
| `docs/` | Learning path, toolchain and coding standards |
| `templates/` | Reusable lesson and exercise formats |
| `tests/` | Test-plan and test-case templates |

## Recommended order

1. C syntax, types, operators, control flow and functions.
2. Arrays, strings, pointers and function pointers.
3. Structures, unions, enums and bitwise operations.
4. Storage duration, memory allocation and defensive programming.
5. Linked lists, stacks, queues and ring buffers.
6. C++ classes, references, const correctness, RAII and STL.
7. Embedded-style exercises and mini-projects.

## Build example

With GCC:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Wconversion -Wshadow -g C/01-fundamentals/hello.c -o hello
```

On Windows PowerShell, run `./hello.exe` after compiling.

## Engineering rules

- Do not silence compiler warnings merely to get a clean build.
- Validate input and check array bounds.
- Prefer fixed-size, bounded memory in embedded-oriented examples.
- Document assumptions, units, ownership and error handling.
- Test normal, boundary and invalid-input cases.
- Never commit passwords, API keys, tokens or private data.
- Be able to explain every submitted solution.

An exercise is complete only when you can reproduce it without copying, compile it with the documented toolchain, test edge cases and explain its complexity where relevant.
