// Write a C program to print the multiplication table of a given number using a for loop.
#include <stdio.h>
int main()
{
    int a;
    scanf("%d", &a);

    for(int i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d \n", a, i, (a * i)); 
    }
    return 0;
}