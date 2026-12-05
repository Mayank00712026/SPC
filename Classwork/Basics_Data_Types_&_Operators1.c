// Write a C program to declare variables of different data types (int, float, double, char), print their values, and find their size in bytes.
#include <stdio.h>
int main()
{
    printf("This is our first program\n");
    int a = 10;
    int b = 20;
    float c = 12.569;
    double d = 34.63566464644;
    char letter = 'A';

    printf("%d\n", a);
    printf("%d\n", b);
    printf("%.3f\n", c);
    printf("%.8f\n", d);
    printf("Letter is %c\n", letter);

    int A;
    float F;
    double D;
    char C;

    printf("size of A = %zu bytes\n", sizeof(A));
    printf("size of F = %zu bytes\n", sizeof(F));
    printf("size of D = %zu bytes\n", sizeof(D));
    printf("size of C = %zu bytes\n", sizeof(C));

    return 0;
}