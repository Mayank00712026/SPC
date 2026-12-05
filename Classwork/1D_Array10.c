// Write a C program to count positive, negative, and zero elements in an array.
#include <stdio.h>
int main()
{
    int a, positive = 0, negative = 0, zero = 0;
    printf("Enter the number of elements: \n");
    scanf("%d", &a);
    int arr[a];

    printf("Enter the numbers: \n");
    for(int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < a; i++)
    {
        if(arr[i] == 0)
        {
            zero++;
        }
        else if(arr[i] > 0)
        {
            positive++;
        }
        else
        {
            negative++;
        }
    }
    printf("Number of positive = %d\n", positive);
    printf("Number of negative = %d\n", negative);
    printf("Number of zero = %d\n", zero);

    return 0;
}