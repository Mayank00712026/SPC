// Write a C program to calculate parking charges based on total hours parked.
#include <stdio.h>
int main()
{
    float a, p;
    printf("Enter the Hours: ");
    scanf("%f", &a);

    if (a <= 0)
    {
        printf("Invalid");
    }
    else if (a > 0 && a < 3)
    {
        p = a * 30;
        printf("Your parking is: %.3f", p);
    }
    else if (a >= 3 && a <= 5)
    {
        p = a * 50;
        printf("Your parking is: %.3f\n", p);
    }
    else if (a > 5 && a <= 7)
    {
        p = a * 70;
        printf("Your parking is: %.3f\n", p);
    }
    else
    {
        p = a * 100;
        printf("Your parking is: %.3f\n", p);
    }
    return 0;
}