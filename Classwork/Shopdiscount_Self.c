#include <stdio.h>
int main(){
    float initial_amount;
    float final_amount;
    printf("Enter the initial amount:");
    scanf("%f", &initial_amount);

    if (initial_amount >= 0 && initial_amount<= 5000){
        final_amount = initial_amount;

    }
    else if(initial_amount>= 5001 && initial_amount<= 7000){
        final_amount = initial_amount - (initial_amount * 0.05);
       
    }
    else if(initial_amount>= 7001 && initial_amount<= 9000){
        final_amount = initial_amount - (initial_amount * 0.1);
       
    }
    else if(initial_amount > 9000){
        final_amount = initial_amount - (initial_amount * 0.2);
       
     } 
     printf("Amount: %.2f\n", final_amount);
     
     return 0;
    }
