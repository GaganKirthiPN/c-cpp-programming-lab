# C / C++ Learning Path

Follow the sequence and keep a short explanation, working example, tests and revision summary for every topic.

## Module 1 â€” C foundations

**Topics:** source files, compilation, `main`, types, operators, input/output, conditions, loops, functions and scope.

**Practice:** unit conversion, min/max, prime check, number reversal and menu-driven calculator.

**Understand:** type ranges, integer promotions, signed/unsigned behaviour, function declarations and return values.

## Module 2 â€” Arrays and strings

**Topics:** one- and multidimensional arrays, indexing, null-terminated strings, standard string functions and bounds.

**Practice:** array statistics, linear search, string length, safe copy exercises and palindrome check.

**Common defects:** off-by-one errors, missing terminators, buffer overflow and reading uninitialised data.

## Module 3 â€” Pointers and functions

**Topics:** addresses, dereferencing, pointer arithmetic, arrays versus pointers, pointer parameters, pointer-to-pointer and function pointers.

**Practice:** swap using pointers, array traversal, output parameters and callback examples.

**Understand:** object lifetime, null pointers, dangling pointers and valid pointer arithmetic.

## Module 4 â€” Structures and bitwise operations

**Topics:** `struct`, `union`, `enum`, `typedef`, alignment/padding concepts, masks, shifts and bitwise operators.

**Practice:** sensor records, set/clear/toggle/test bit helpers and protocol-field extraction.

**Embedded connection:** peripheral register fields and communication-frame parsing. A software simulation is not a substitute for the target MCU reference manual.

## Module 5 â€” Memory and defensive C

**Topics:** automatic/static/dynamic storage duration, `malloc`, `calloc`, `realloc`, `free`, ownership, lifetime and error paths.

**Practice:** dynamically sized list with complete cleanup; bounded parser with invalid-input handling.

**Understand:** leaks, double-free, use-after-free, allocation failure and overflow in allocation-size calculations.

## Module 6 â€” Data structures and algorithms

**Topics:** singly linked list, stack, queue, circular queue, ring buffer, searching and sorting.

**Practice:** implement structures with explicit capacity/empty/full behaviour and tests.

**Analyse:** time and space complexity; explain why a fixed-size ring buffer is useful for serial reception.

## Module 7 â€” C++ foundations

**Topics:** classes, objects, access control, constructors/destructors, references, const, encapsulation, inheritance and polymorphism.

**Practice:** sensor class, simple device interface and testable application logic.

## Module 8 â€” Modern and resource-aware C++

**Topics:** RAII, object lifetime, copy/move concepts, templates, standard library containers/algorithms and error handling.

**Embedded connection:** resource ownership and deterministic allocation choices. Check compiler and target support before using language features on hardware.

## Module 9 â€” Embedded programming patterns

**Topics:** fixed-width integers, `volatile` limitations, register-mask simulations, finite-state machines, callbacks, bounded queues and protocol parsers.

**Practice:** register simulator, sensor packet parser and UART receive-buffer model.

## Weekly study cycle

- Learn one concept and write your own notes.
- Solve two or three small exercises without copying.
- Compile with warnings and fix them.
- Add boundary and invalid-input tests.
- Explain the concept aloud and update your revision notes.
