// Write a C program to find the minimum and maximum numbers in a 3x3 matrix.
#include <stdio.h>
int main()
{
    int matrix[3][3];

    printf("Enter the elements of the matrix: \n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    int max = matrix[0][0];
    int min = matrix[0][0];

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(matrix[i][j] > max)
            {
                max = matrix[i][j];
            }
            if(matrix[i][j] < min)
            {
                min = matrix[i][j];
            }
        }
    }
    printf("Maximum is %d \n", max);
    printf("Minimum is %d \n", min);

    return 0;
}