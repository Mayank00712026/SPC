// Write a C program to demonstrate bitwise operators (&, |, ^, ~, <<, >>).
#include <stdio.h>
int main()
{
    printf("%d\n", (6 & 4));
    printf("%d\n", (6 | 4));
    printf("%d\n", (6 ^ 4));
    printf("%d\n", ~(6));

    printf("%d\n", (-6 & (-8)));
    printf("%d\n", (8 & (-5)));
    printf("%d\n", (12 & (-7)));
    printf("%d\n", (-11 & (-13)));
    printf("%d\n", (-16 | (-14)));
    printf("%d\n", (-21 | (14)));

    // Left shift and Right shift
    printf("%d\n", (8 << 2));
    printf("%d\n", (8 >> 2));
    printf("%d\n", (12 >> 3));
    printf("%d\n", (1 >> 2));

    printf("%d\n", 12 << 2);
    printf("%d\n", ~15);
    printf("%d\n", ~12);
    printf("%d\n", ~(-15));
    printf("%d\n", ~(-21));

    return 0;
}