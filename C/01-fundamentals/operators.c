
#include <stdio.h>

int main(void)
{
    int a = 20;
    int b = 6;

    printf("===== ARITHMETIC OPERATORS =====\n");
    printf("Addition       : %d\n", a + b);
    printf("Subtraction    : %d\n", a - b);
    printf("Multiplication : %d\n", a * b);
    printf("Division       : %d\n", a / b);
    printf("Remainder      : %d\n", a % b);

    printf("\n===== RELATIONAL OPERATORS =====\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    printf("\n===== LOGICAL OPERATORS =====\n");
    printf("(a > 10 && b < 10) : %d\n", (a > 10 && b < 10));
    printf("(a < 10 || b < 10) : %d\n", (a < 10 || b < 10));
    printf("!(a == b)          : %d\n", !(a == b));

    printf("\n===== BITWISE OPERATORS =====\n");
    printf("a & b : %d\n", a & b);
    printf("a | b : %d\n", a | b);
    printf("a ^ b : %d\n", a ^ b);
    printf("a << 1: %d\n", a << 1);
    printf("a >> 1: %d\n", a >> 1);

    return 0;
}
