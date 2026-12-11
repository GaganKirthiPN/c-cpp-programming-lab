#include <stdio.h>

void motor_start(void)
{
    printf("Motor started\n");
}

void motor_stop(void)
{
    printf("Motor stopped\n");
}

void motor_reverse(void)
{
    printf("Motor direction reversed\n");
}

int main(void)
{
    void (*motor_control)(void);

    printf("===== FUNCTION POINTER =====\n");

    motor_control = motor_start;
    motor_control();

    motor_control = motor_stop;
    motor_control();

    motor_control = motor_reverse;
    motor_control();

    return 0;
}
