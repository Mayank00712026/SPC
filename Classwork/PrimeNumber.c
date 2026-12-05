#include <stdio.h>
int isPrime(int num)
{
    int Isprime = 1;
    for(int j = 2; j<num; j++)
    {
        if(num % j == 0)
        {
            Isprime = 0;
            break;
        }
    }
    return Isprime;
}
int main()
{
    int n;
    scanf("%d", &n);
    
    for(int i = 2; i<=n; i++)
    {
        if(isPrime(i))
        {
           printf("%d\n", i); 
        }
    }
    return 0;
}