
# C Pointers — Learning Module

This module develops a practical understanding of pointers in C, from basic memory addressing to function pointers and callback-based programming.

The examples use simple sensor and embedded-system scenarios to connect pointer concepts with common firmware development patterns.

## Learning Objectives

By completing this module, you should be able to:

- Understand memory addresses and pointer variables.
- Declare, initialize, and dereference pointers.
- Perform valid pointer arithmetic.
- Access arrays using pointers.
- Understand pointers to pointers.
- Distinguish between pointer-to-constant and constant-pointer declarations.
- Use function pointers to select and execute functions.
- Understand callback functions through a sensor-oriented example.
- Apply pointers when designing modular C programs.

## Module Structure

| Source file | Concept | Learning objective |
|---|---|---|
| `pointer_basics.c` | Basic pointers | Declare, initialize, dereference, and modify a variable through a pointer |
| `pointer_arithmetic.c` | Pointer arithmetic | Navigate an array using pointer increments and decrements |
| `array_pointers.c` | Arrays and pointers | Access array elements using array indexing and pointer notation |
| `pointer_to_pointer.c` | Double pointers | Understand multiple levels of indirection |
| `const_pointers.c` | Constant pointers | Compare pointer-to-constant, constant-pointer, and constant-pointer-to-constant |
| `function_pointers.c` | Function pointers | Call different functions through function pointers |
| `sensor_callback.c` | Callback functions | Use a callback to respond to a sensor-related condition |
| `swap.c` / `swap.h` | Modular programming | Separate a function declaration from its implementation |
| `swap_int.c` | Integer swapping | Implement integer swapping using pointers |
| `swap_demo.c` | Function demonstration | Demonstrate the modular swap implementation |

## Build and Run

Run commands from the repository root directory.

Configure the project:

```bash
cmake -S . -B build
```

Build all configured targets:

```bash
cmake --build build
```

Run an individual demonstration in MSYS2 UCRT64 on Windows:

```bash
./build/bin/pointer_basics_demo.exe
./build/bin/pointer_arithmetic_demo.exe
./build/bin/array_pointers_demo.exe
./build/bin/pointer_to_pointer_demo.exe
./build/bin/const_pointers_demo.exe
./build/bin/function_pointers_demo.exe
./build/bin/sensor_callback_demo.exe
./build/bin/swap_demo.exe
```

On Linux, use the corresponding executable names without the `.exe` suffix.

## Key Engineering Practices

- Initialize pointers before using them.
- Check pointers before dereferencing when they may be null.
- Never dereference an invalid, dangling, or uninitialized pointer.
- Keep pointer arithmetic within the bounds of the relevant array object.
- Use `const` to express read-only access where appropriate.
- Keep function interfaces and implementations modular.
- Compile with warnings enabled and investigate every warning.
- Test normal inputs and relevant boundary conditions.

## Embedded Systems Relevance

Pointers are fundamental to embedded C programming. They are commonly used for:

- Accessing memory-mapped peripheral registers.
- Passing buffers to communication drivers.
- Handling sensor data.
- Working with arrays and memory-efficient data structures.
- Implementing function callbacks and driver interfaces.
- Managing data shared between firmware modules.

The examples in this module are educational host-based demonstrations. They do not directly access physical hardware or peripheral registers.

## Verification Status

The pointer demonstration programs listed in this module have been compiled and executed in the local MSYS2 UCRT64 environment.

The existing automated test suite covers the modular swap implementation. The other pointer demonstrations have been manually executed; they are not all covered by automated unit tests yet.

## Next Learning Steps

After completing this module, continue with:

1. Dynamic memory allocation (`malloc`, `calloc`, `realloc`, and `free`).
2. Structures and pointers to structures.
3. Function pointers in driver interfaces.
4. Circular buffers and linked data structures.
5. Memory ownership, lifetime, and debugging.

---

Maintained as part of the C and C++ Programming Lab.
