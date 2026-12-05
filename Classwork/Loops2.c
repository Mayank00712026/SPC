// Write a C program to find the sum of n natural numbers using a for loop.
#include <stdio.h>
int main()
{
    int a, sum = 0;
    scanf("%d", &a);

    for(int i = 0; i <= a; i++)
    {
        sum = sum + i;
    }
    printf("Sum is %d", sum);

    return 0;
}