// #include <stdio.h>
//    int add(int a, int b)
//     {
//         return a+b;
//     }



//     int main()
//     {

//     // functions in c
//     int res = add(20, 40);
//     printf("%d \n", res);

//     // Using function call inside printf

//     printf("%d", add(46, 90));
//     return 0;
//     }
 
// // ~~~~~ Sabse pahele main function call hoga.


// #include <stdio.h>
//    int checkprime(int n)
//     {
//       int is_prime = 1;
//       for(int i = 2; i< n; i++)
//       {
//         if(n % i == 0)
//         {
//             is_prime = 0;
//             break;
//         }
//       }
//       return is_prime;
//     }

//     int main()
//     {
//         int num;
//         scanf("%d", &num);

//         int res = checkprime(num);
//         if( res = 1)
//         {
//             printf("Prime");
//         }
//         else
//         {
//             printf("Not Prime");

//         }
//     }


                    //  Code for printing number

// #include <stdio.h>

// void printNumber(int n)                                 // void used when we don't return anything.

// {
//     for(int i =1; i <= n; i++)
//     {
//         printf("%d ", i);
//     }
// }


// int main()
// {
//    int num;
//    scanf("%d", &num);
//     printNumber(num);
// }


                    // Printing the sum of n numbers.

// #include <stdio.h>

// int printNumber(int n)

// {
//     int sum = 0;
//     for(int i =1; i <= n; i++)
//     {
//         sum = sum + i; 
//     }
//     return sum;
// }


// int main()
// {
//    int num;
//    int sum;
//    scanf("%d", &num);
//     sum = printNumber(num);

//     printf("%d ", sum);
// }


                    // 

