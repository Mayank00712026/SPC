#include <stdio.h>
#include<stdlib.h>
#include <time.h>

int main(){
int guess;
srand(time(NULL));
int secretnumber = rand() % 100 + 1;
printf("Guess the number from 1-100: \n");

do{
    printf("Enter you guess: \n");
    scanf("%d", &guess);

    if(guess < secretnumber){
        printf("Too Low ! \n");
    }
    else if(guess > secretnumber){
        printf("Too High ! \n");
    }
    else{
        printf("Conguratulation, You got it \n");
    }  
}
while(guess != secretnumber);

return 0;
    
}