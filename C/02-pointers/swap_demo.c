#include <stdio.h>
#include "swap.h"

int main(void)
{
    int first = 10;
    int second = 25;

    if (!swap_int(&first, &second)) {
        fprintf(stderr, "Swap operation failed.\n");
        return 1;
    }

    printf("first=%d second=%d\n", first, second);

    return 0;
}
