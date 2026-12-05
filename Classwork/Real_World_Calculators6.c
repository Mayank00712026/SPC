// Write a C program to calculate new salary with increment based on years of experience.
#include <stdio.h>
int main()
{
    int S, T, NS;
    printf("Enter your current salary: ");
    scanf("%d", &S);
    printf("Enter your experience: ");
    scanf("%d", &T);

    if (T < 2)
    {
        NS = 0.5 * S + S;
        printf("Your new salary is: %d\n", NS);
    }
    else if (T >= 2 && T <= 5)
    {
        NS = 1 * S + S;
        printf("Your new salary is: %d\n", NS);
    }
    else if (T >= 6 && T <= 10)
    {
        NS = 1.5 * S + S;
        printf("Your new salary is: %d\n", NS);
    }
    else
    {
        NS = 2 * S + S;
        printf("Your new salary is: %d\n", NS);
    }
    return 0;
}