
#include <stdio.h>

int main(void)
{
    int temperature = 38;
    int operating_mode = 2;

    printf("===== TEMPERATURE MONITORING =====\n");

    if (temperature < 20)
    {
        printf("Temperature: LOW\n");
    }
    else if (temperature <= 35)
    {
        printf("Temperature: NORMAL\n");
    }
    else
    {
        printf("Temperature: HIGH\n");
    }

    printf("\n===== OPERATING MODE =====\n");

    switch (operating_mode)
    {
        case 0:
            printf("Mode: OFF\n");
            break;

        case 1:
            printf("Mode: MANUAL\n");
            break;

        case 2:
            printf("Mode: AUTOMATIC\n");
            break;

        default:
            printf("Mode: INVALID\n");
            break;
    }

    return 0;
}
