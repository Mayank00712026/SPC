// Write a C program to print a predefined array and find its length using sizeof.
#include <stdio.h>
int main()
{
    int arr[6] = {10, 20, 30, 40, 50, 60};

    for(int i = 0; i <= 5; i++)
    {
        printf("%d \n", arr[i]);
    }

    int length = sizeof(arr) / sizeof(arr[0]);
    printf("Length of array is: %d", length);

    return 0;
}