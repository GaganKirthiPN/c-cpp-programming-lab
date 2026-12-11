
#include <stdio.h>
#include <string.h>

int main(void)
{
    char device_name[] = "ESP32";
    char protocol[] = "UART";
    char message[50];

    printf("===== DEVICE INFORMATION =====\n");

    printf("Device name : %s\n", device_name);
    printf("Protocol    : %s\n", protocol);

    printf("\n===== STRING OPERATIONS =====\n");

    printf("Device name length : %zu\n", strlen(device_name));

    strcpy(message, "Embedded Systems");

    printf("Copied message     : %s\n", message);

    strcat(message, " Lab");

    printf("Concatenated text  : %s\n", message);

    printf("First character    : %c\n", device_name[0]);
    printf("Last character     : %c\n", device_name[strlen(device_name) - 1]);

    return 0;
}
