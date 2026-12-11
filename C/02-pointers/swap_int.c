#include <stddef.h>
#include "swap.h"

bool swap_int(int *left, int *right)
{
    if (left == NULL || right == NULL) {
        return false;
    }

    int temporary = *left;
    *left = *right;
    *right = temporary;

    return true;
}
