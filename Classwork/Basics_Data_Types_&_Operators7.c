// Write a C program to take two numbers as input and print their addition.
#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter the number 1\n");
    scanf("%d", &a);
    printf("Enter the number 2\n");
    scanf("%d", &b);

    int c = a + b;
    printf("Addition of both numbers is = %d", c);
    return 0;
}