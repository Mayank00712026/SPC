// Write a C program to find the factorial of a number using a user-defined function.
#include <stdio.h>

int fact(int n)
{
    int result = 1;
    for(int i = 1; i <= n; i++)
    {
        result *= i;
    }
    return result;
}

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial is %d", fact(num));
    return 0;
}