#include <stdio.h>
int main()
{
    int num;
    int sum;
    int r;

    sum = 0;
    printf("Enter the number:");
    scanf("%d", &num);

    while(num > 0){
        r = num % 10;
        sum = sum*10 + r;
        num = num/10;
    }
    printf("%d\n", sum);
   
}
// 03.09.26