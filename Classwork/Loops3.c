// Write a C program to find the factorial of a number using a for loop.
#include <stdio.h>
int main()
{
    int a, sum = 1;
    scanf("%d", &a);

    for(int i = 1; i <= a; i++)
    {
        sum = sum * i;
    }
    printf("Factorial is %d", sum);

    return 0;
}