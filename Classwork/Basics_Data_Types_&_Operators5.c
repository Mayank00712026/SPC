// Write a C program to demonstrate operator precedence and unary increment/decrement operators.
#include <stdio.h>
int main()
{
    int a = 24 * 4 / 5 - 7 + 6;
    printf("%d\n", a);

    int b = (34 + 7 - 9 * 5 / 8) + 4 + 9 - 6 / 45 % 2;
    printf("%d\n", b);

    // Post-increment
    int c = 10;
    printf("%d\n", c++);
    printf("%d\n", c);

    // Pre-increment
    int d = 20;
    printf("%d\n", ++d);
    printf("%d\n", d);

    return 0;
}