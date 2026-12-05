// Write a C program to calculate the sum of digits of a number until it becomes a single digit.
#include <stdio.h>
int main()
{
    int num, sum;
    scanf("%d", &num);

    while(num >= 10)
    {
        sum = 0;
        while(num > 0)
        {
            sum = sum + (num % 10);
            num = num / 10;
        }
        num = sum;
    }
    printf("%d", num);

    return 0;
}