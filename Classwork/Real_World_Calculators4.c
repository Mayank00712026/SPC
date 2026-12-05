// Write a C program to calculate an electricity bill with slab rates and 18% GST.
#include <stdio.h>
int main()
{
    float a, bill, bill_1, bill_2;
    printf("Enter the Units: ");
    scanf("%f", &a);

    if (a <= 100)
    {
        bill = a * 5;
        printf("Your Base Bill is: %f\n", bill);
        printf("Your Bill is GST free: %f\n", bill);
    }
    else if (a > 100 && a <= 200)
    {
        bill = a * 7;
        bill_1 = bill + (0.18 * bill);

        printf("Your Base Bill is: %f\n", bill);
        printf("Your Bill with GST is: %f\n", bill_1);
    }
    else
    {
        bill = a * 9;
        bill_2 = bill + (bill * 0.18);

        printf("Your Base Bill is: %f\n", bill);
        printf("Your Bill with GST is: %f\n", bill_2);
    }
    return 0;
}