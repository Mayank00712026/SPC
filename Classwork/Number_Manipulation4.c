// Write a C program to check whether a number is prime or not.
#include <stdio.h>
int main()
{
    int num, is_prime = 1;
    scanf("%d", &num);

    if(num <= 1) is_prime = 0;

    for(int i = 2; i < num; i++)
    {
        if(num % i == 0)
        {
            is_prime = 0;
            break;
        }
    }

    if(is_prime)
    {
        printf("Prime");
    }
    else
    {
        printf("Not Prime");
    }

    return 0;
}