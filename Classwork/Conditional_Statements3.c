// Write a C program to find the largest of three numbers.
#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the 1st number: ");
    scanf("%d", &a);
    printf("Enter the 2nd number: ");
    scanf("%d", &b);
    printf("Enter the 3rd number: ");
    scanf("%d", &c);

    if (a > b && a > c)
    {
        printf("%d", a);
    }
    else if (b > a && b > c)
    {
        printf("%d", b);
    }
    else
    {
        printf("%d", c);
    }
    return 0;
}