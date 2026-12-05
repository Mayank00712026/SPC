// Write a C program to check voting eligibility based on age.
#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age > 100 || age < 0)
    {
        printf("Invalid age");
    }
    else if (age >= 18)
    {
        printf("You are eligible to vote.");
    }
    else
    {
        printf("You are not eligible");
    }
    return 0;
}