#include <stdio.h>
long factorial(int n) {
    long f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}

int checkPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a; *a = *b; *b = temp;
}

int main() {
    int x = 5, y = 11;
    printf("(a) Factorial of %d = %ld\n", x, factorial(x));
    printf("(b) Is %d Prime? %s\n", y, checkPrime(y) ? "Yes" : "No");
    swap(&x, &y);
    printf("(c) After Swap: x = %d, y = %d\n", x, y);
    return 0;
}
