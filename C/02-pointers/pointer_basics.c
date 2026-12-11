
#include <stdio.h>

int main(void)
{
    int sensor_value = 250;

    int *sensor_pointer = &sensor_value;

    printf("===== POINTER BASICS =====\n");

    printf("Sensor value       : %d\n", sensor_value);
    printf("Address of variable: %p\n", (void *)&sensor_value);
    printf("Pointer stores     : %p\n", (void *)sensor_pointer);
    printf("Value through ptr  : %d\n", *sensor_pointer);

    printf("\n===== MODIFYING THROUGH POINTER =====\n");

    *sensor_pointer = 300;

    printf("Updated sensor value: %d\n", sensor_value);

    return 0;
}
