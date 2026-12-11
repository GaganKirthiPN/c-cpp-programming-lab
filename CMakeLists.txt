
cmake_minimum_required(VERSION 3.20)

project(EmbeddedProgrammingLab
    VERSION 1.0.0
    DESCRIPTION "C and C++ programming exercises for embedded engineering"
    LANGUAGES C
)

# ============================================================
# Language configuration
# ============================================================

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# ============================================================
# Compiler configuration
# ============================================================

if(MINGW)
    add_compile_definitions(__USE_MINGW_ANSI_STDIO=1)
endif()

if(CMAKE_C_COMPILER_ID STREQUAL "GNU")
    add_compile_options(
        -Wall
        -Wextra
        -Wpedantic
        -Wconversion
        -Wshadow
    )
endif()

# ============================================================
# Build configuration
# ============================================================

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY
    "${CMAKE_BINARY_DIR}/bin"
)

include(CTest)

# ============================================================
# C FUNDAMENTALS
# ============================================================

add_executable(hello_demo
    C/01-fundamentals/hello.c
)

add_executable(type_ranges_demo
    C/01-fundamentals/type_ranges.c
)

add_executable(operators_demo
    C/01-fundamentals/operators.c
)

add_executable(conditions_demo
    C/01-fundamentals/conditions.c
)

add_executable(loops_demo
    C/01-fundamentals/loops.c
)

add_executable(arrays_demo
    C/01-fundamentals/arrays.c
)

add_executable(strings_demo
    C/01-fundamentals/strings.c
)

add_executable(functions_demo
    C/01-fundamentals/functions.c
)

# ============================================================
# C POINTERS
# ============================================================

add_executable(pointer_basics_demo
    C/02-pointers/pointer_basics.c
)

add_executable(pointer_arithmetic_demo
    C/02-pointers/pointer_arithmetic.c
)

add_executable(array_pointers_demo
    C/02-pointers/array_pointers.c
)

add_executable(pointer_to_pointer_demo
    C/02-pointers/pointer_to_pointer.c
)

add_executable(const_pointers_demo
    C/02-pointers/const_pointers.c
)

add_executable(function_pointers_demo
    C/02-pointers/function_pointers.c
)

add_executable(sensor_callback_demo
    C/02-pointers/sensor_callback.c
)

# Modular pointer exercise
add_executable(swap_demo
    C/02-pointers/swap_int.c
    C/02-pointers/swap_demo.c
)

target_include_directories(swap_demo PRIVATE
    C/02-pointers
)

# ============================================================
# C BITWISE OPERATIONS
# ============================================================

add_executable(bit_masks_demo
    C/04-bitwise/bit_operations.c
    C/04-bitwise/bit_masks_demo.c
)

target_include_directories(bit_masks_demo PRIVATE
    C/04-bitwise
)

# ============================================================
# AUTOMATED TESTING
# ============================================================

if(BUILD_TESTING)

    # Pointer operation tests
    add_executable(test_swap
        C/02-pointers/swap_int.c
        tests/test_swap.c
    )

    target_include_directories(test_swap PRIVATE
        C/02-pointers
    )

    add_test(
        NAME swap_tests
        COMMAND test_swap
    )

    # Bitwise operation tests
    add_executable(test_bit_operations
        C/04-bitwise/bit_operations.c
        tests/test_bit_operations.c
    )

    target_include_directories(test_bit_operations PRIVATE
        C/04-bitwise
    )

    add_test(
        NAME bit_operations_tests
        COMMAND test_bit_operations
    )

endif()
