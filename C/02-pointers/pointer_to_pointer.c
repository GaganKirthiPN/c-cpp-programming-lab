#include <stdio.h>

int main(void)
{
    int sensor_value = 250;

    int *ptr = &sensor_value;

    int **ptr_to_ptr = &ptr;

    printf("===== POINTER TO POINTER =====\n");

    printf("Sensor value       : %d\n", sensor_value);
    printf("Through pointer    : %d\n", *ptr);
    printf("Through double ptr : %d\n", **ptr_to_ptr);

    printf("\n===== ADDRESS RELATIONSHIP =====\n");

    printf("Address of sensor_value : %p\n", (void *)&sensor_value);
    printf("Value stored in ptr     : %p\n", (void *)ptr);
    printf("Address of ptr          : %p\n", (void *)&ptr);
    printf("Value stored in ptr_to_ptr: %p\n", (void *)ptr_to_ptr);

    **ptr_to_ptr = 500;

    printf("\nUpdated sensor value    : %d\n", sensor_value);

    return 0;
}
