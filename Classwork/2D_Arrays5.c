// Write a C program to search for a number in a 3x3 matrix.
#include <stdio.h>
int main()
{
    int matrix[3][3], find, found = 0;
    printf("Enter the number to find in the matrix: ");
    scanf("%d", &find);

    printf("Enter the elements of the matrix: \n");
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(matrix[i][j] == find)
            {
                printf("Number found at index = (%d, %d)\n", i, j);
                found = 1;
                break;
            }
        }
        if(found) break;
    }

    if(!found)
    {
        printf("Number not found in the matrix.\n");
    }

    return 0;
}