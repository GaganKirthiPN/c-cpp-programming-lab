#include <stdio.h>

int main(void)
{
    int sensor_a = 100;
    int sensor_b = 200;

    /* Pointer to constant data */
    const int *ptr1 = &sensor_a;

    printf("===== POINTER TO CONSTANT DATA =====\n");
    printf("Initial value: %d\n", *ptr1);

    /* ptr1 = &sensor_b; is allowed */
    ptr1 = &sensor_b;

    printf("After changing address: %d\n", *ptr1);

    /* *ptr1 = 300; is not allowed */

    /* Constant pointer */
    int *const ptr2 = &sensor_a;

    printf("\n===== CONSTANT POINTER =====\n");
    printf("Initial value: %d\n", *ptr2);

    *ptr2 = 150;

    printf("Updated sensor_a: %d\n", sensor_a);

    /* ptr2 = &sensor_b; is not allowed */

    /* Constant pointer to constant data */
    const int *const ptr3 = &sensor_b;

    printf("\n===== CONSTANT POINTER TO CONSTANT DATA =====\n");
    printf("Sensor value: %d\n", *ptr3);

    return 0;
}