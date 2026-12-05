// Write a C program to print a right-angled triangle star pattern using a nested for loop.
#include <stdio.h>
int main()
{
    int a;
    scanf("%d", &a);

    for(int row = 1; row <= a; row++)
    {
        for(int column = 1; column <= row; column++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}