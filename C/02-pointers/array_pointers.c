#include <stdio.h>
#include <stddef.h>

int main(void)
{
    int sensor_readings[] = {120, 135, 128, 142, 130};

    size_t count = sizeof(sensor_readings) / sizeof(sensor_readings[0]);

    int *ptr = sensor_readings;

    printf("===== ARRAY ACCESS =====\n");

    for (size_t i = 0; i < count; i++)
    {
        printf("Array notation:   sensor_readings[%zu] = %d\n",
               i, sensor_readings[i]);

        printf("Pointer notation: *(ptr + %zu) = %d\n\n",
               i, *(ptr + i));
    }

    return 0;
}