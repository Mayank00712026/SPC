                    //  Write number from 1 to 5 using for loop

// #include <stdio.h>
// int main()
// {
//     for(int i=1; i<= 5; i++)
//     {
//         printf("%d \n", i);
//     }
//     return 0;
// }

                        // Sum of n natural numbers using for loop

// #include <stdio.h>
// int main()
// {
//     int a;
//     int sum;
//     scanf("%d", &a);
//     sum = 0;

//    for(int i = 0; i<=a; i++)
//       {
//         sum = sum + i;
//       }
//     printf("Sum is %d", sum);

//    return 0;
// }

                    // Find the factorial using for loop

// #include <stdio.h>
// int main()
// {
//   int a;
//   int sum;
//   sum = 1;

//   scanf("%d", &a);
//   for(int i=1; i<=a; i++)
//   {
//     sum = sum * i;
//   }
//    printf("Factorial is %d", sum);

//    return 0;
// }

                        // Write Multiplication Table using for loop

// #include <stdio.h>
// int main()
// {
//     int a;

//     scanf("%d", &a);
//     for(int i=1; i<=10; i++)
//     {
//         printf("%d * %d = %d \n", a, i, (a*i)); 
//     }
//     return 0;
// }



// #include <stdio.h>
// int main()
// {
//    for(int i=1; i<= 10; i++)
//    {
//     if(i == 6)
//     {
//         break;    // break stops the loop as the condition gets true.
//     }
//     printf("%d ", i);
//    }
// }



// #include <stdio.h>
// int main()
// {
//    for(int i=1; i<= 10; i++)
//    {
//     if(i == 6)
//     {
//         continue;    // contine skips the number
//     }
//     printf("%d ", i);
//    }
// }

                        //  Print EVEN number using continue or break

// #include <stdio.h>
// int main()
// {
//    for(int i=1; i<= 10; i++)
//    {
//     if(i%2 != 0)
//     {
//         continue;    // contine skips the number
//     }
//     printf("%d ", i);
//    }
// }

                        // Square star pattern using nested for loop

// #include <stdio.h>
// int main()
// {
//     int a;
//     scanf("%d", &a);

//     for(int i = 1; i<=a; i++)
//     {
//         for(int j =1; j<=a; j++)
//         {
//         printf("* ");
//         }
//         printf("\n");
//     }
// }

                        //  Right angled trinangle using nested for loop

// #include <stdio.h>
// int main()
// {
//     int a;
//     scanf("%d", &a);

//     for(int row = 1; row <= a; row++)
//     {
//         for(int column =1; column <= row; column++)
//         {
//         printf("* ");
//         }
//         printf("\n");
//     }
// }


// 22.09.26

                            // Write a C program to find the maximum digit in a number

// #include <stdio.h>
// int main()
// {
//     int a;
//     int max;
//     int rem;
//     max = 0;

//     printf("Enter the number: ");
//     scanf("%d", &a);
//     while(a>0)
//     {
//         rem = a % 10;
//         if(rem > max)
//         {
//             max = rem;
//         }
//         a = a/10;
//     }
//     printf("%d", max);
// }

                //  Write a C program to calvulate the ODD and EVEN numbers in a number.

// #include <stdio.h>
// int main()
// {
//     int a;
//     int E = 0;
//     int O = 0;
//     int rem;
    

//     printf("Enter the number: ");
//     scanf("%d", &a);
//     while(a>=0)
//     {
//         rem = a % 10;
//         if(rem % 2 == 0)
//         {
//           E++;
//         }
//          else 
//         {
//           O++;
//         }
//         a = a/10;
//     }
//     printf("Even = %d\n", E);
//     printf("Odd = %d", O);
   
// }

                        // Right-angled Triangle with perpendicular at right side

// #include <stdio.h>
// int main()
// {
//     int a;
//     scanf("%d", &a);
//     for(int i = 1; i <= a; i++)
//     {
//         for(int j = 0; j < (a-i); j++)
//         {
//             printf(" ");
//         }
//         for(int k = 1; k <= i; k++)
//         {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// 23.09.26

                        // Calculate the sum of the digits of the given number until the sum gets to one digit

// #include <stdio.h>
// int main()
// {
//     int num;
//     int sum;
//     scanf("%d", &num);
//     while(num>=10)
//     {
//         sum = 0;
//         while(num>0)
//         {
//             sum = sum + (num % 10);
//             num = num/10;
//         }
//         num = sum;
//     }
//     printf("%d", num);

//     return 0;
// }

                        // Write a C program to check a number is prime.
                        
// #include <stdio.h>
// int main()
// {
//     int num;
//     int is_prime = 1;

//     scanf("%d", &num);
//     for(int i = 2; i<num; i++)
//     {
//         if(num%i == 0)
//         {
//             is_prime = 0;
//             break;
//         }
//     }

//     if(is_prime)
//     {
//         printf("Prime");
//     }
//     else
//     {
//         printf("Not Prime");
//     }


//     return 0;
// }


// 24.09.26

                        // Write a C program to print a square pattern

// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
    
//    for(int row = 1; row <= n; row++)
//    {
//     for(int col =1; col <= n; col++)
//     {
//         if(row == 1 || row == n || col == 1 || col == n)
//         {
//             printf("* ");
//         }
//         else
//         {
//             printf("  ");
//         }
//     }
//     printf("\n");
//    }
// }

// 05.10.26

// 

// #include <stdio.h>
// int main()
// {
//     int arr[6] = {10, 20, 30, 40, 50, 60};

//     for(int i = 0; i<= 5; i++)
//     {
//         printf("%d \n", arr[i]);
//     }

//     int length = sizeof(arr) / sizeof(arr[0]);
//     printf("Length of array is: %d", length);

//     return 0;
// }





// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int arr[n];

//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     printf("array \n");
    
//    for(int i = 0; i<n; i++)
//    {
//     printf("%d ", arr[i]);
//    }

//     return 0;
// }


                        // write an program to find the sum of an array.

// #include <stdio.h>
// int main()
// {
//     int a;
//     int sum = 0;
//     scanf("%d \n", &a);
//     int arr[a];

//     for(int i = 0; i < a; i++)
//     {
//         scanf("%d", &arr[i]);
//         sum = sum + arr[i];
//     }
//     printf("%d", sum);
//     return 0;
// }

                        // Find the maximum numbers of elements in an array

// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int arr[n];

//     int max = 0;
//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//         if (arr[i] > max)
//         {
//             max = arr[i];
//         }
//     }
//     printf("%d", max);
// }

                        // Find the number of Odd elements in an array

// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int arr[n];

//     int count = 0;
//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//         if (arr[i] % 2 != 0)
//         {
//             printf("%d, ", arr[i]);
//             count += 1;
//         }
        
//     }
//     printf("\nNumber of Odd elements : %d", count);
    
// }

                        // Write a C program to reverse an array.(Sir's Method)

// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int arr[n];

//     for(int i = 0; i < n ; i++)
//     {
//         scanf("%d", &arr[i]);
//     }

//         for(int i = 0; i < n/2 ; i++)
//     {
//         int temp = arr[i];
//         arr[i] =  arr[n-i-1];
//         arr[n-i-1] =  temp;
//     }
    
//     for(int i = 0; i<n; i++)
//     {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

                                 // Write a C program to reverse an array.(Own + AI Help)

// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int arr[n];

//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     for(int i = n-1; i >= 0; i--)
//     {
//         printf("%d ", arr[i]); 
//     }
//     return 0;
    
// }  

// 06.10.26

                        // Write a C program to find an element in an array.

// #include <stdio.h>
// int main()
// {
//     // Write a C program to find an element in an array.
//     int n;
//     int a;
//     int found = 0;
//     printf("Enter the number you want to find: \n");
//     scanf("%d", &a);

//     scanf("%d", &n);
//     int arr[n];

//     printf("Enter the elements of array \n");

//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     for(int i = 0; i < n; i++)
//     {
//         if(arr[i] == a)
//         {
//             printf("Number found in the array at index %d.", i);
//             found = 1;
//             break;
//         }
//     }
//     if(!found)
//         {
//             printf("Number not found.");
//         }

//     return 0;
// }

                        // OR 
// #include <stdio.h>
// int main()
// {
//     // Write a C program to find an element in an array.
//     int n;
//     int key;
//     int search = 0;
//     int index;
//     printf("Enter the number you want to find: \n");
//     scanf("%d", &key);

//     scanf("%d", &n);
//     int arr[n];

//     printf("Enter the elements of array \n");

//     for(int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     for(int i = 0; i < n; i++)
//     {
//         if(arr[i] == key)
//         {
//             search = 1;
//             index = i;
//             break;
//         }
//     }
//     if(search == 1)
//     {
//     printf("Number found in the array at index %d.", index);
//     }
//     else
//     {
//     printf("Number not found.");
//     }

//     return 0;
// }

                        // Write a C program to find the minimum number in an array.

// #include <stdio.h>
// int main()
// {
// int a;
// scanf("%d", &a);
// int arr[a];

// for(int i = 0; i < a; i++)
// {
//     scanf("%d", &arr[i]);
// }

// int min = arr[0];

//     for (int i = 1; i < a; i++)
//     {
//         if (arr[i] < min)
//         {
//             min = arr[i];
//         }
//     }
// printf("Minimum number in the array is: %d", min);
// }

                        //  Write a C program to find the number of positive, negative and zeros in an array.
                    
// #include <stdio.h>
// int main()
// {
// int a;
// int positive = 0;
// int negative = 0;
// int zero = 0;
// printf("Enter the number of elements: \n");
// scanf("%d", &a);
// int arr[a];
// printf("Enter the numbers: \n");
// for(int i = 0; i < a; i++)
// {
//     scanf("%d", &arr[i]);
// }


//     for (int i = 0; i < a; i++)
//     {
//         if (arr[i] == 0)
//         {
//             zero ++;
//         }
//         else if(arr[i] > 0)
//         {
//             positive++;
//         }
//         else
//         {
//             negative++;
//         }
//     }
//     printf("Number of postive = %d\n", positive);
//     printf("Number of negative = %d\n", negative);
//     printf("Number of zero = %d\n", zero);

// }

                        // Write a C program to caluculate the binary of a number.










// 08.10.26



                                // Write a C program to create a matrix.

// #include <stdio.h>
// int main()
// {
//     int matrix[3][3];

//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         scanf("%d", &matrix[i][j]);
//     }
//     printf("Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }
// }


// Write a C programe to replace one with zero and zero with one.

// #include <stdio.h>
// int main()
// {
//     int matrix[3][3];

//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         scanf("%d", &matrix[i][j]);
//     }

//     printf("Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }
    
//     printf("Swaped Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             if(matrix[i][j] == 0)
//             {
//                 matrix[i][j] = 1;
//             }
//             else
//             {
//                   matrix[i][j] = 0;
//             }
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }
// }


                                //  Write a C program to print the sum of left diagonal of a matrix.


// #include <stdio.h>
// int main()
// {
//     int matrix[3][3];
//     int sum = 0;

//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         scanf("%d", &matrix[i][j]);
//     }

//     printf("Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }
//     for(int i = 0; i < 3; i++)
//     {
//         sum += matrix[i][i];
//     }
//     printf("Sum of diagonal is = %d", sum);

//     return 0;
// }


                                // Write a C programe to print only the diagonal of a matrix

// #include <stdio.h>
// int main()
// {
//     int matrix[3][3];
//     int sum = 0;

//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         scanf("%d", &matrix[i][j]);
//     }

//     printf("Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             if(matrix[i][j] == matrix[i][i])
//             {
//                 printf("%d ", matrix[i][j]);
//             }
//             else
//             {
//                 printf("- ");
//             }
//         }
//         printf("\n");
//     }


//     return 0;
// }

                                // Write a C program to search a number in a matrix. [Incomplete, fails for number not in matrix]

// #include <stdio.h>
// int main()
// {
//     int matrix[3][3];
//     int sum = 0;
//     int find;
//     int found = 0;
//     printf("Enter the number to find in the matrix");
//     scanf("%d", &find);

//     printf("Enter the elements of the matrix = ");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         scanf("%d", &matrix[i][j]);
//     }

//     printf("Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }

//     for(int i = 0; i<3; i++)
//     {
//         for(int j = 0; j<3; j++)
//         {
//             if(matrix[i][j] == find)
//             {
//                 printf("Number found at index = %d %d", i,j);
//                 found = 1;
//                 break;
//             }
//         }
//     }


//     return 0;
// }

                                // Write a C program to find the minimum and maximum number in a matrix.

// #include <stdio.h>
// int main()
// {
//     int matrix[3][3];
//     int max = 0;

//     printf("Enter the elements of the matrix = ");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         scanf("%d", &matrix[i][j]);
//     }

//     printf("Matrix is = \n");
//     for(int i = 0; i < 3; i++)
//     {
//         for(int j = 0; j < 3; j++)
//         {
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }

//     for(int i = 0; i<3; i++)
//     {
//         for(int j = 0; j<3; j++)
//         {
//             if(matrix[i][j] > max)
//             {
//                 max = matrix[i][j];
//             }
//         }
//     }
//     printf("maximum is %d \n", max);

//      int min = matrix[0][0];
//         for(int i = 0; i<3; i++)
//     {
//         for(int j = 1; j<3; j++)
//         {
//             if(matrix[i][j] < min)
//             {
//                 min = matrix[i][j];
//             }
//         }
//     }
//     printf("minimum is %d", min);


//     return 0;
// }


                                // Write a C programe to reverse the rows in a matrix.
            
// Right angled triangle pattern using nested for loop
// Square star pattern using nested for loop
// Right-angled Triangle with perpendicular at right side


// 12.10.26

#include<stdio.h>

    int fact(int n)
    {
        int result = 1;

        for(int i = 1; i<=n; i++)
        {
            result *= i;
        }
        return result;
    }
int main()
{
    
}