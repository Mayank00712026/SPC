// Write a C program using switch-case to perform addition or subtraction based on the user's choice.
#include <stdio.h>

int main()
{
    int choice;
    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1: {
            int a, b;
            printf("Enter two numbers:\n");
            scanf("%d %d", &a, &b);
            printf("Addition of numbers is: %d\n", (a + b));
            break;
        }
        case 2: {
            int c, d;
            printf("Enter two numbers:\n");
            scanf("%d %d", &c, &d);
            printf("Subtraction of numbers is: %d\n", (c - d));
            break;
        }
        default:
            printf("Enter a valid choice\n");
            break;
    }

    return 0;
}