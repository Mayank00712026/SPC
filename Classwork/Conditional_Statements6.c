// Write a C program to check whether a number is divisible by 5 and 3.
#include <stdio.h>
int main()
{
    int N;
    printf("Enter your number: ");
    scanf("%d", &N);

    if (N % 5 == 0 && N % 3 == 0)
    {
        printf("Number is divisible by both");
    }
    else if (N % 5 == 0)
    {
        printf("Number is divisible by 5");
    }
    else if (N % 3 == 0)
    {
        printf("Number is divisible by 3");
    }
    else
    {
        printf("The number is neither divisible by 5 nor 3");
    }
    return 0;
}