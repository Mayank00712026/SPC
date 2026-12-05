// Write a C program to find the minimum element in an array.
#include <stdio.h>
int main()
{
    int a;
    scanf("%d", &a);
    int arr[a];

    for(int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }

    int min = arr[0];
    for(int i = 1; i < a; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }
    printf("Minimum number in the array is: %d", min);
    return 0;
}