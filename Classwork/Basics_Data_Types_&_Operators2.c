// Write a C program to demonstrate arithmetic, relational, and logical operators.
#include <stdio.h>
int main()
{
    int a = 10, b = 20;

    // Arithmetic operators
    printf("Addition is = %d\n", (a + b));
    printf("Subtraction is = %d\n", (a - b));
    printf("Multiplication is = %d\n", (a * b));
    printf("Division is = %d\n", (a / b));
    printf("Mod is = %d\n", (a % b));

    // Relational operators
    printf("%d\n", (10 < 20));
    printf("%d\n", (10 > 45));
    printf("%d\n", (10 == 20));
    printf("%d\n", (10 <= 10));
    printf("%d\n", (40 >= 40));
    printf("%d\n", (10 != 20));

    // Logical operators
    printf("%d\n", 3 < 4 && 5 > 7);
    printf("%d\n", 3 > 5 || 6 > 8);
    printf("%d\n", !(4 < 5));

    return 0;
}