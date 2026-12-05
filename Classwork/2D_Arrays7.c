// Write a C program to reverse each row of a 3x3 matrix.
#include <stdio.h>
int main()
{
    int matrix[3][3];

    printf("Enter the elements of the 3x3 matrix: \n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3 / 2; j++)
        {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[i][3 - j - 1];
            matrix[i][3 - j - 1] = temp;
        }
    }

    printf("Matrix with reversed rows: \n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}