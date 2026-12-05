#include <stdio.h>
#include <math.h>
int main(){

    int num;
    int temp;
    int temp1;

    printf("Enter the number: ");
    scanf("%d", &num);

    while(num > 0)
    {
    num = num / 10;
    temp += 1 ;
   }
   printf("%d", temp);


   

    return 0;
}