
#include <stdio.h>

/* Function declarations */
int calculate_sum(int a, int b);
float calculate_average(int total, int count);
void display_sensor_status(int temperature);

int main(void)
{
    int sensor_1 = 120;
    int sensor_2 = 140;
    int sensor_3 = 130;

    int total = calculate_sum(sensor_1, sensor_2);
    total = calculate_sum(total, sensor_3);

    float average = calculate_average(total, 3);

    printf("===== SENSOR DATA PROCESSING =====\n");
    printf("Sensor 1 : %d\n", sensor_1);
    printf("Sensor 2 : %d\n", sensor_2);
    printf("Sensor 3 : %d\n", sensor_3);

    printf("\nTotal   : %d\n", total);
    printf("Average : %.2f\n", average);

    display_sensor_status((int)average);

    return 0;
}

/* Function definitions */
int calculate_sum(int a, int b)
{
    return a + b;
}

float calculate_average(int total, int count)
{
    if (count <= 0)
    {
        return 0.0f;
    }

    return (float)total / (float)count;
}

void display_sensor_status(int temperature)
{
    if (temperature > 35)
    {
        printf("Status  : HIGH\n");
    }
    else
    {
        printf("Status  : NORMAL\n");
    }
}
