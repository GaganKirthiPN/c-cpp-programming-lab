#include <stdint.h>
#include <stdio.h>

#include "bit_operations.h"

int main(void)
{
    uint32_t value = UINT32_C(0);

    value = set_bit(value, 3U);
    printf("After set bit 3:    0x%08lX\n", (unsigned long)value);

    value = toggle_bit(value, 3U);
    printf("After toggle bit 3: 0x%08lX\n", (unsigned long)value);

    value = set_bit(value, 5U);
    value = clear_bit(value, 5U);
    printf("After clear bit 5:  0x%08lX\n", (unsigned long)value);

    return 0;
}
