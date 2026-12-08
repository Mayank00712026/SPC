#include <stdio.h>
int main() {
    int x = 25, y = 42, z = 19;
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Maximum of %d, %d, %d is: %d\n", x, y, z, max);

    int a = 7, b = 2;
    float div = (float)a / b;
    char ch = (char)65;
    printf("Explicit float cast: %.2f\n", div);
    printf("Int 65 cast to char: %c\n", ch);
    return 0;
}
