// Write a C program to demonstrate compound assignment operators (+=, -=, *=, /=, %=).
#include <stdio.h>
int main()
{
    int B = 56;

    B += 40;
    printf("%d\n", B);

    B -= 24;
    printf("%d\n", B);

    B *= 6;
    printf("%d\n", B);

    B /= 4;
    printf("%d\n", B);

    B %= 5;
    printf("%d\n", B);

    return 0;
}