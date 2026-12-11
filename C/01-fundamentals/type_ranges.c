
#include <float.h>
#include <limits.h>
#include <stddef.h>
#include <stdio.h>

int main(void)
{
    puts("========================================");
    puts("       C DATA TYPES AND LIMITS");
    puts("========================================");

    printf("\nSystem information:\n");
    printf("Bits per byte       : %d\n", CHAR_BIT);

    printf("\nInteger data types:\n");
    printf("Type                Size (bytes)    Minimum             Maximum\n");

    printf("signed char         %zu              %d                %d\n",
           sizeof(signed char), SCHAR_MIN, SCHAR_MAX);

    printf("unsigned char       %zu              0                   %u\n",
           sizeof(unsigned char), UCHAR_MAX);

    printf("short               %zu              %d                %d\n",
           sizeof(short), SHRT_MIN, SHRT_MAX);

    printf("unsigned short      %zu              0                   %u\n",
           sizeof(unsigned short), USHRT_MAX);

    printf("int                 %zu              %d                %d\n",
           sizeof(int), INT_MIN, INT_MAX);

    printf("unsigned int        %zu              0                   %u\n",
           sizeof(unsigned int), UINT_MAX);

    printf("long                %zu              %ld               %ld\n",
           sizeof(long), LONG_MIN, LONG_MAX);

    printf("unsigned long       %zu              0                   %lu\n",
           sizeof(unsigned long), ULONG_MAX);

    printf("long long           %zu              %lld              %lld\n",
           sizeof(long long), LLONG_MIN, LLONG_MAX);

    printf("unsigned long long  %zu              0                   %llu\n",
           sizeof(unsigned long long), ULLONG_MAX);

    printf("\nFloating-point data types:\n");

    printf("float               %zu bytes\n", sizeof(float));
    printf("  Minimum positive normalized value: %e\n", FLT_MIN);
    printf("  Maximum value                    : %e\n", FLT_MAX);
    printf("  Precision (decimal digits)       : %d\n", FLT_DIG);

    printf("\ndouble              %zu bytes\n", sizeof(double));
    printf("  Minimum positive normalized value: %e\n", DBL_MIN);
    printf("  Maximum value                    : %e\n", DBL_MAX);
    printf("  Precision (decimal digits)       : %d\n", DBL_DIG);

    printf("\nlong double         %zu bytes\n", sizeof(long double));
    printf("  Minimum positive normalized value: %Le\n", LDBL_MIN);
    printf("  Maximum value                    : %Le\n", LDBL_MAX);
    printf("  Precision (decimal digits)       : %d\n", LDBL_DIG);

    puts("\n========================================");
    puts("       END OF DATA TYPE REPORT");
    puts("========================================");

    return 0;
}
