// Write a C program to print a solid square star pattern using a nested for loop.
#include <stdio.h>
int main()
{
    int a;
    scanf("%d", &a);

    for(int i = 1; i <= a; i++)
    {
        for(int j = 1; j <= a; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}