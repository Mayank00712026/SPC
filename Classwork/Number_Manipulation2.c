// Write a C program to count the number of odd and even digits in a number.
#include <stdio.h>
int main()
{
    int a, E = 0, O = 0, rem;

    printf("Enter the number: ");
    scanf("%d", &a);
    while(a > 0)
    {
        rem = a % 10;
        if(rem % 2 == 0)
        {
            E++;
        }
        else 
        {
            O++;
        }
        a = a / 10;
    }
    printf("Even = %d\n", E);
    printf("Odd = %d", O);
    return 0;
}