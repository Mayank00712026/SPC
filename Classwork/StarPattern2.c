// Write a C program to print a hollow square star pattern using a nested for loop.
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    
    for(int row = 1; row <= n; row++)
    {
        for(int col = 1; col <= n; col++)
        {
            if(row == 1 || row == n || col == 1 || col == n)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}