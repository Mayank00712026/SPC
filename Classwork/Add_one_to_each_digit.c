// Add one to each digit of a number 
// Write a program to add one to each digit of a number.

#include <stdio.h>

int main()
{
    int testcase;
    int n;
    int remainder;
    int sum, sum1;
    
    scanf("%d", &testcase);
    
    while(testcase > 0)
    {
        scanf("%d", &n);
        
        sum = 0;   
        sum1 = 0;  
        sum = 1;
        
        while(n > 0)
        {
            remainder = n % 10;
            
            sum1 = sum1 + (remainder + 1) * sum;
            
            sum = sum * 10;
            n = n / 10;
        }
        
        printf("%d\n", sum1);
        testcase--;
    }
    
    return 0; 
}