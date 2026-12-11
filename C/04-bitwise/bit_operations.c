#include "bit_operations.h"

uint32_t set_bit(uint32_t value, unsigned int position)
{
    if (position >= 32U) {
        return value;
    }

    return value | (UINT32_C(1) << position);
}

uint32_t clear_bit(uint32_t value, unsigned int position)
{
    if (position >= 32U) {
        return value;
    }

    return value & ~(UINT32_C(1) << position);
}

uint32_t toggle_bit(uint32_t value, unsigned int position)
{
    if (position >= 32U) {
        return value;
    }

    return value ^ (UINT32_C(1) << position);
}
