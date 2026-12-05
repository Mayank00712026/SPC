#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number");
    scanf("%d", &num);

    (num & 1)?printf("Least Significant Bit(LSB) of %d is set(1)",num):printf("Least Significant Bit(LSB) of %d is unset(0)",num);
    return 0;
}