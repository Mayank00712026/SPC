// Write a C program to search for an element in an array (Linear Search).
#include <stdio.h>
int main()
{
    int n, key, found = 0;
    printf("Enter the number you want to find: \n");
    scanf("%d", &key);

    printf("Enter the size of array: \n");
    scanf("%d", &n);
    int arr[n];

    printf("Enter the elements of array: \n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            printf("Number found in the array at index %d.", i);
            found = 1;
            break;
        }
    }
    if(!found)
    {
        printf("Number not found.");
    }

    return 0;
}