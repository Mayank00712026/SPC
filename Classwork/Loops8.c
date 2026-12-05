// Write a C program to find the factorial of a number using a while loop.
#include <stdio.h>
int main()
{
    int N, total = 1, count = 1;
    printf("Enter the number: ");
    scanf("%d", &N);

    while (count <= N)
    {
        total = total * count;
        count += 1;
    }
    printf("Factorial is %d", total);
    return 0;
}