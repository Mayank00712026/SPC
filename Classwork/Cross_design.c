#include<stdio.h>
int main(){
    int num;
    scanf("%d", &num);

    for(int i = 0; i < num; i++){
        for(int j = 0; j < num; j++){
            if(i == j || i+j == num - 1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}

// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter an odd number for size: ");
//     scanf("%d", &n);

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             // Print '*' on the main diagonal (i == j) or anti-diagonal (i + j == n - 1)
//             if (i == j || i + j == n - 1) {
//                 printf("*");
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }