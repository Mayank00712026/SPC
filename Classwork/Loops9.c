// Write a C program to find the sum of n natural numbers using a for loop.
#include <stdio.h>
int main()
{
    int num, sum = 0;
    printf("Enter the number: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++)
    {
        sum = sum + i;
    }
    printf("%d", sum);
    return 0;
}