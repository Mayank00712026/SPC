#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    printf("Primes between 2 and n: \n");
    for (int num = 2; num <= n; num++) {
        int isPrime = 1;
        for (int i = 2; i <= num/2; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) printf("%d ", num);
    }
    printf("\n");
    return 0;
}