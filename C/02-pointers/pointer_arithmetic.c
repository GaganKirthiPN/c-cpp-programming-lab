
#include <stdio.h>
#include <stddef.h>

int main(void)
{
    int sensor_readings[] = {100, 200, 300, 400, 500};

    int *ptr = sensor_readings;

    size_t count = sizeof(sensor_readings) / sizeof(sensor_readings[0]);

    printf("===== POINTER ARITHMETIC =====\n");

    printf("Base address: %p\n", (void *)ptr);

    for (size_t i = 0; i < count; i++)
    {
        printf("Address: %p | Value: %d\n",
               (void *)(ptr + i), *(ptr + i));
    }

    printf("\n===== POINTER MOVEMENT =====\n");

    printf("Initial value : %d\n", *ptr);

    ptr++;

    printf("After ptr++   : %d\n", *ptr);

    ptr++;

    printf("After another increment: %d\n", *ptr);

    ptr--;

    printf("After ptr--   : %d\n", *ptr);

    return 0;
}
