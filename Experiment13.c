#include <stdio.h>
int main() {
    int num, rev = 0, count = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;
    while (temp != 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
        count++;
    }
    printf("Total Digits: %d\n", count);
    printf("Reversed Number: %d\n", rev);
    return 0;
}
