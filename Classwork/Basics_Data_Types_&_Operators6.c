// Write a C program to take a number as input from the user and print it.
#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number\n");
    scanf("%d", &num);

    printf("The number is %d", num);
    return 0;
}