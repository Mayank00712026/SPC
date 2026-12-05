// Write a C program to find the maximum digit in a number.
#include <stdio.h>
int main()
{
    int a, max = 0, rem;

    printf("Enter the number: ");
    scanf("%d", &a);
    while(a > 0)
    {
        rem = a % 10;
        if(rem > max)
        {
            max = rem;
        }
        a = a / 10;
    }
    printf("%d", max);
    return 0;
}