#include <stdio.h>
#include "swap.h"

static int tests_passed = 0;
static int tests_failed = 0;

#define CHECK(condition, description)             \
    do {                                          \
        if (condition) {                          \
            printf("[PASS] %s\n", description);   \
            tests_passed++;                       \
        } else {                                  \
            printf("[FAIL] %s\n", description);   \
            tests_failed++;                       \
        }                                         \
    } while (0)

int main(void)
{
    int a = 10;
    int b = 25;

    CHECK(swap_int(&a, &b), "Basic swap returns true");
    CHECK(a == 25 && b == 10, "Basic values are swapped");

    int x = -5;
    int y = 15;

    CHECK(swap_int(&x, &y), "Negative value swap returns true");
    CHECK(x == 15 && y == -5, "Negative values are swapped");

    int same = 42;

    CHECK(swap_int(&same, &same), "Same pointer is accepted");
    CHECK(same == 42, "Same pointer value remains unchanged");

    int value = 100;

    CHECK(!swap_int(NULL, &value), "NULL left pointer is rejected");
    CHECK(!swap_int(&value, NULL), "NULL right pointer is rejected");
    CHECK(value == 100, "Value remains unchanged after invalid calls");

    printf("\nTests passed: %d\n", tests_passed);
    printf("Tests failed: %d\n", tests_failed);

    return tests_failed == 0 ? 0 : 1;
}
