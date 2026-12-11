
# Programming Lab Progress

Update status only when work is completed and supported by reproducible evidence.

## Status definitions

- `Completed`: Implemented, built, and verified.
- `In Progress`: Work has started but is not yet fully verified or comprehensive.
- `Not Started`: No implementation or verified learning evidence yet.

## Learning and implementation status

| Topic | Status | Evidence / next action |
|---|---|---|
| Compiler and build workflow | Completed | GCC 16.2.0, CMake 4.5.1, Ninja, and CTest verified locally |
| C types and operators | In Progress | Type ranges and arithmetic, relational, logical, and bitwise operator exercises implemented |
| Conditions and loops | Completed | Conditional statements, switch, for, while, and do-while exercises implemented and executed |
| Functions and scope | Completed | Function declaration, definition, calls, parameters, return values, and modular function examples implemented |
| Arrays and strings | Completed | Array traversal, aggregation, string operations, and pointer-based array access demonstrated |
| Pointers | Completed | Basic pointers, arithmetic, arrays, double pointers, const pointers, function pointers, and sensor callbacks implemented and executed |
| Structures and unions | Not Started | Build structured records |
| Bitwise operations | Completed | Set, clear, and toggle helpers; 14 automated checks passed |
| Memory management | In Progress | `C/03-memory/` created; begin malloc/free implementation |
| Linked lists | Not Started | Implement and test |
| Stack and queue | Not Started | Implement fixed-capacity versions |
| Circular buffer | Not Started | Test wraparound, full, and empty behaviour |
| C++ classes and objects | Not Started | Build a small class-based program |
| RAII and STL | Not Started | Practise resource ownership and containers |
| Embedded C patterns | Not Started | Build register simulator and parser |

## Current verification evidence

- CMake configuration completed successfully.
- Ninja compilation completed successfully.
- C fundamentals demonstrations executed successfully.
- Seven pointer-related exercises executed successfully.
- Pointer-based swap test suite: 9 checks passed.
- Bitwise operation test suite: 14 checks passed.
- CTest: 2/2 test suites passed.
- GitHub Actions workflow configured; first hosted execution still pending.

## Current development environment

- Operating system: Windows
- Terminal: MSYS2 UCRT64
- Compiler: GCC 16.2.0
- Build system: CMake 4.5.1 with Ninja
- Language standard: C11

## Next implementation milestones

1. Complete dynamic memory allocation: malloc, calloc, realloc, and free.
2. Practise memory ownership, allocation failure handling, and memory leaks.
3. Implement structures, unions, and enumerations.
4. Build fixed-capacity data structures.
5. Expand automated tests for individual learning exercises.
6. Begin C++ fundamentals and embedded-oriented programming exercises.

## Weekly review

- What did I implement?
- Which compiler warnings did I understand and fix?
- Which boundary cases did I test?
- What concept can I explain clearly?
- What should I revise next?
