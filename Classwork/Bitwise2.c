#include <stdio.h>
int main()
{
    long long num;
    printf("Enter the number: ");
    scanf("%lld", &num);

    long long bits = sizeof(num) * 8;
    printf("Size of number is: %lld \n", bits);
     int msb = 1 << (bits - 1);

     (msb & num)?printf("MSB of %d is SET(1) \n", num):printf("MSB of %d is UNSET(0)  \n", num);

    return 0;
}