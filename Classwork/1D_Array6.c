// Write a C program to print and count the number of odd elements in an array.
#include <stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    int arr[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        if(arr[i] % 2 != 0)
        {
            printf("%d, ", arr[i]);
            count += 1;
        }
    }
    printf("\nNumber of Odd elements : %d", count);
    return 0;
}