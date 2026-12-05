#include <stdio.h>
int main()
{
    int num;
    int num1;
    int sum;
    int r;
   
    sum = 0;
    printf("Enter the number:");
    scanf("%d", &num);
    num1 = num;
    while(num > 0){
        r = num % 10;
        sum = sum*10 + r;
        num = num/10;
    }
    printf("%d\n", sum);
    
    if(num1 == sum){
        printf("Palindrome");
    }
    else{
        printf("Not a Palindrome.");
    }
    
}
// 03.09.26