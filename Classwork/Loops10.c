// Write a C program to print even and odd numbers up to n using loops.
#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    printf("Even numbers:\n");
    for (int i = 1; i <= num; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");

    printf("Odd numbers:\n");
    for (int i = 1; i <= num; i++)
    {
        if (i % 2 != 0)
        {
            printf("%d ", i);
        }
    }
    return 0;
}