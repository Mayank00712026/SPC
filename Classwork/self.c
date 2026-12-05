#include <stdio.h>

int main(){

    int num1;
    printf("Enter a integer value: ");
    scanf("%d", &num1);
    printf("Value of num1 = %d\n", num1); 

    // Swaping Numbers

    int a , b;
    printf("Enter the 1st number:");
    scanf("%d", &a);
    printf("Enter the 2nd number:");
    scanf("%d", &b);

    int temp = a;
    a = b;
    b = temp;

    printf("After swapping a = %d and b = %d", a, b);


    
    // Post increament and Pre increament
    int p = 15;
    printf("Post Increament %d\n", p++);
    printf("%d\n", p);
    printf("Pre Increament %d\n", ++p);
    printf("%d\n", p);
    return 0;
}