#include <stdio.h>
int main()
{
    int num;
    int n;
    int bitmask;
    printf("Enter the number: ");
    scanf("%d", &num);
    printf("Enter nth bit to check: ");
    scanf("%d", &n);

    bitmask = 1 << n-1;
    (bitmask & num)?printf("The %dth bit of %d is SET(1)", n ,num):printf("The %d bit of %d is UNSET(0)", n ,num);

    return 0;
}
