// #include <stdio.h>
// int main(){


  
// // char to int
// // A = 65 and so on..
// // a = 97 and so on..

// char ch = 'A';
// int res = (int)ch;
// printf("%d", res);
    
// return 0;
// }


#include <stdio.h>
int main()
{
char a;
scanf("%c ", &a);

if ((int)a>=65 && (int)a<=90)
{
    printf("Capital Letter\n");
}
else if ((int)a>=97 && (int)a<=122)
{
    printf("Small Letter");
}
else{
    printf("Invalid Input");
}

    return 0;
}


                        // typecasting 3 numbers
    // int a = 10;
    // int b = 13;
    // int c = 17;
    // float avg = (float)(a+b+c)/3;

    // printf("%.2f", avg);