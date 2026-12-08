#include <stdio.h>
int main() {
    int a = 0, b = 1, c, N = 10, evenSum = 0;
    printf("(a) First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b; a = b; b = c;
    }

    for (int i = 2; i <= N; i += 2) evenSum += i;
    printf("\n(b) Sum of even numbers till %d: %d\n", N, evenSum);

    printf("(c) Loop with continue, break & goto: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) goto end_loop;
        printf("%d ", i);
    }
end_loop:
    printf("\nExited loop via goto.\n");
    return 0;
}
