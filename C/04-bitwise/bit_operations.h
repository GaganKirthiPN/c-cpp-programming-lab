#ifndef BIT_OPERATIONS_H
#define BIT_OPERATIONS_H

#include <stdint.h>

uint32_t set_bit(uint32_t value, unsigned int position);

uint32_t clear_bit(uint32_t value, unsigned int position);

uint32_t toggle_bit(uint32_t value, unsigned int position);

#endif
