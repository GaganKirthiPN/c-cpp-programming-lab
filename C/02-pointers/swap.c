#include <stdio.h>

static void swap_int(int *left, int *right)
{
    if (left == NULL || right == NULL) {
        return;
    }

    int temporary = *left;
    *left = *right;
    *right = temporary;
}

int main(void)
{
    int first = 10;
    int second = 25;

    swap_int(&first, &second);
    printf("first=%d second=%d\n", first, second);
    return 0;
}
