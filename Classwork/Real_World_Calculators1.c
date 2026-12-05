// Write a C program to calculate Body Mass Index (BMI) and display the weight category.
#include <stdio.h>
int main()
{
    float W, H;
    printf("Enter your weight in Kg: ");
    scanf("%f", &W);
    printf("Enter your height in cm: ");
    scanf("%f", &H);

    float h = H / 100;
    float BMI = W / (h * h);
    printf("Your B.M.I = %.3f \n", BMI);

    if (BMI >= 30)
    {
        printf("You are obese.");
    }
    else if (BMI >= 25 && BMI < 30)
    {
        printf("You are overweight.\n");
    }
    else if (BMI >= 18 && BMI < 25)
    {
        printf("You are normal weight\n");
    }
    else
    {
        printf("You are underweight\n");
    }
    return 0;
}