#include <stdio.h>
#include <stdint.h>
#include "bit_operations.h"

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
    /* Set-bit tests */
    CHECK(set_bit(0U, 0U) == UINT32_C(1),
          "Set bit 0");

    CHECK(set_bit(0U, 31U) == UINT32_C(0x80000000),
          "Set bit 31");

    CHECK(set_bit(0U, 32U) == 0U,
          "Invalid set position 32");

    CHECK(set_bit(UINT32_C(1), 0U) == UINT32_C(1),
          "Setting an already-set bit");

    /* Clear-bit tests */
    CHECK(clear_bit(UINT32_C(0xFFFFFFFF), 0U) == UINT32_C(0xFFFFFFFE),
          "Clear bit 0");

    CHECK(clear_bit(UINT32_C(0xFFFFFFFF), 31U) == UINT32_C(0x7FFFFFFF),
          "Clear bit 31");

    CHECK(clear_bit(UINT32_C(0xFFFFFFFF), 32U) == UINT32_C(0xFFFFFFFF),
          "Invalid clear position 32");

    /* Toggle-bit tests */
    CHECK(toggle_bit(0U, 0U) == UINT32_C(1),
          "Toggle bit 0 from zero");

    CHECK(toggle_bit(0U, 31U) == UINT32_C(0x80000000),
          "Toggle bit 31 from zero");

    CHECK(toggle_bit(UINT32_C(1), 0U) == 0U,
          "Toggle bit 0 from one");

    CHECK(toggle_bit(UINT32_C(0x12345678), 32U)
              == UINT32_C(0x12345678),
          "Invalid toggle position 32");

    /* Preserve unrelated bits */
    CHECK(set_bit(UINT32_C(0x00000001), 3U)
              == UINT32_C(0x00000009),
          "Set operation preserves other bits");

    CHECK(clear_bit(UINT32_C(0x0000000F), 2U)
              == UINT32_C(0x0000000B),
          "Clear operation preserves other bits");

    CHECK(toggle_bit(UINT32_C(0x00000005), 1U)
              == UINT32_C(0x00000007),
          "Toggle operation preserves other bits");

    printf("\nTests passed: %d\n", tests_passed);
    printf("Tests failed: %d\n", tests_failed);

    return tests_failed == 0 ? 0 : 1;
}
