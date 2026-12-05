// Write a C program to find the sum of the main (left) diagonal of a 3x3 matrix.
#include <stdio.h>
int main()
{
    int matrix[3][3], sum = 0;

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i = 0; i < 3; i++)
    {
        sum += matrix[i][i];
    }
    printf("Sum of diagonal is = %d", sum);

    return 0;
}