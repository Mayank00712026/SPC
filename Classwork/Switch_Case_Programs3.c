// Write a menu-driven C program using switch-case to perform arithmetic operations (+, -, *, /, %) on two numbers until the user exits.
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x, y;
    printf("Enter the 1st number: ");
    scanf("%d", &x);
    printf("Enter the 2nd number: ");
    scanf("%d", &y);
    
    while (1)
    {
        char choice;
        printf("\nEnter + for addition\n");
        printf("Enter - for subtraction\n");
        printf("Enter / for division\n");
        printf("Enter * for multiplication\n");
        printf("Enter %% for mod\n");
        printf("Enter A to exit\n");
        printf("Choice: ");
        
        scanf(" %c", &choice);

        switch (choice)
        {
            case '+':
                printf("Addition of numbers is: %d\n", (x + y));
                break;
            case '-':
                printf("Subtraction of numbers is: %d\n", (x - y));
                break;
            case '/':
                if (y != 0)
                    printf("Division of numbers is: %d\n", (x / y));
                else
                    printf("Error: Division by zero is not allowed.\n");
                break;
            case '*':
                printf("Multiplication of numbers is: %d\n", (x * y));
                break;
            case '%':
                if (y != 0)
                    printf("Mod of numbers is: %d\n", (x % y));
                else
                    printf("Error: Modulus by zero is not allowed.\n");
                break;
            case 'A':
            case 'a':
                printf("Exiting program...\n");
                exit(0);
            default:
                printf("Enter a valid choice\n");
                break;
        }
    }

    return 0;
}