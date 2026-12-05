#include <stdio.h>
int main() {
    int a = 12, b = 5;
    printf("Arithmetic: a+b=%d, a%%b=%d\n", a + b, a % b);
    printf("Relational: a>b is %d\n", a > b);
    printf("Logical: (a>5 && b<10) is %d\n", (a > 5 && b < 10));
    a += 3;
    printf("Assignment (a+=3): %d\n", a);
    printf("Increment (++b): %d\n", ++b);
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d\n", a & b, a | b, a ^ b);
    return 0;
}
