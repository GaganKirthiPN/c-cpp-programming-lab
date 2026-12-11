
#include <stdio.h>

int main(void)
{
    int i;

    printf("===== FOR LOOP =====\n");

    for (i = 1; i <= 5; i++)
    {
        printf("Sensor reading %d\n", i);
    }

    printf("\n===== WHILE LOOP =====\n");

    i = 1;

    while (i <= 5)
    {
        printf("Counter: %d\n", i);
        i++;
    }

    printf("\n===== DO-WHILE LOOP =====\n");

    i = 1;

    do
    {
        printf("Sampling cycle: %d\n", i);
        i++;
    }
    while (i <= 5);

    return 0;
}
