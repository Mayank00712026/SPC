// Write a menu-driven C program using a while loop and switch-case to perform repeated addition, subtraction, or exit.
#include <stdio.h>
#include <stdlib.h>

int main()
{
    while (1)
    {
        int choice;
        printf("\nEnter 1 for addition\n");
        printf("Enter 2 for subtraction\n");
        printf("Enter 3 to exit\n");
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
            case 3: {
                printf("Exiting program...\n");
                exit(0);
            }
            default:
                printf("Enter a valid choice!\n");
                break;
        }
    }

    return 0;
}