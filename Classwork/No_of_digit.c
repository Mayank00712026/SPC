#include <stdio.h>

int main()
{
    int num;
    int count;

    count = 0;
    scanf("%d", &num);
    while(num > 0){
        num = num / 10;
          count += 1;
    }
    printf("%d", count);
}
// 03.09.26