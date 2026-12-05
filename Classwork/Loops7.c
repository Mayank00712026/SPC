// Write a C program to print even numbers from 1 to 10 using continue.
#include <stdio.h>
int main()
{
    for(int i = 1; i <= 10; i++)
    {
        if(i % 2 != 0)
        {
            continue;
        }
        printf("%d ", i);
    }
    return 0;
}