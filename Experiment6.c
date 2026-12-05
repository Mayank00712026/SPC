#include <stdio.h>
int main() {
    short int s = 10;
    long int l = 100000L;
    unsigned int u = 50U;
    double d = 45.678;

    printf("Size of short: %zu bytes\n", sizeof(s));
    printf("Size of long: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Arithmetic (s + u) * 2 = %u\n", (s + u) * 2);
    return 0;
}
