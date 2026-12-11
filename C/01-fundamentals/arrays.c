
#include <stdio.h>
#include <stddef.h>

int main(void)
{
    int sensor_readings[] = {120, 135, 128, 142, 130};

    size_t count = sizeof(sensor_readings) / sizeof(sensor_readings[0]);

    int total = 0;
    int maximum = sensor_readings[0];
    int minimum = sensor_readings[0];

    printf("===== SENSOR DATA =====\n");

    for (size_t i = 0; i < count; i++)
    {
        printf("Reading %zu: %d\n", i + 1, sensor_readings[i]);

        total += sensor_readings[i];

        if (sensor_readings[i] > maximum)
        {
            maximum = sensor_readings[i];
        }

        if (sensor_readings[i] < minimum)
        {
            minimum = sensor_readings[i];
        }
    }

    printf("\n===== SENSOR STATISTICS =====\n");
    printf("Total readings : %zu\n", count);
    printf("Total value    : %d\n", total);
    printf("Average        : %.2f\n", (double)total / (double)count);
    printf("Maximum        : %d\n", maximum);
    printf("Minimum        : %d\n", minimum);

    return 0;
}
