#include <stdio.h>

typedef void (*SensorCallback)(int);

void temperature_alert(int value)
{
    printf("Temperature alert: %d C\n", value);
}

void temperature_normal(int value)
{
    printf("Temperature normal: %d C\n", value);
}

void monitor_temperature(int temperature, SensorCallback callback)
{
    callback(temperature);
}

int main(void)
{
    int temperature = 38;

    printf("===== SENSOR CALLBACK SYSTEM =====\n");

    if (temperature >= 35)
    {
        monitor_temperature(temperature, temperature_alert);
    }
    else
    {
        monitor_temperature(temperature, temperature_normal);
    }

    return 0;
}