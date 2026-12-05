// Write a C program to check whether a number is positive, negative, or zero.
#include <stdio.h>
int main()
{
    int a;
    printf("Enter the number: ");
    scanf("%d", &a);

    if (a > 0)
    {
        printf("Number is Positive");
    }
    else if (a < 0)
    {
        printf("Number is Negative");
    }
    else
    {
        printf("Number is Zero");
    }
    return 0;
}