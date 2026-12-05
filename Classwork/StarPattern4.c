// Write a C program to print a right-angled triangle with the perpendicular on the right side.
#include <stdio.h>
int main()
{
    int a;
    scanf("%d", &a);

    for(int i = 1; i <= a; i++)
    {
        for(int j = 0; j < (a - i); j++)
        {
            printf(" ");
        }
        for(int k = 1; k <= i; k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}