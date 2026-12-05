// 
#include <stdio.h>
int main() {
    char sentence[100];
    fgets(sentence, sizeof(sentence), stdin);


    printf("Vowels: ");
    for (int i = 0; sentence[i] != '\0'; i++) {
        char ch = sentence[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            printf("%c ", ch);
        }
    }
    printf("\n");


    printf("Consonants: ");
    for (int i = 0; sentence[i] != '\0'; i++) {
        char ch = sentence[i];
       
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            
            if (!(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                  ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')) {
                printf("%c ", ch);
            }
        }
    }
    printf("\n");

    return 0;
}











//  Write a program to calculate the alphabets numbers and special characters

#include<stdio.h>
#include<string.h>

int main(){
    char name[200];
    int alphabet = 0;
    int numbers = 0;
    int spaces = 0;
    int special_character = 0;
    
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
     
    for(int i = 0; name[i] != '\0'; i++){
        char ch = name[i];
        if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')){
            alphabet++;
        }
        else if(ch >= 48 && ch <= 57){
            numbers++;
        }
        else if(ch == ' '){
            spaces++;
        }
        else{
            special_character++;
        }
    }
    
    printf("Alphabet: %d\n", alphabet);
    printf("Numbers: %d\n", numbers);
    printf("Spaces: %d\n", spaces);
    printf("Special Characters: %d\n", special_character);

    return 0;
}









// Write a program to convert lowercase string to uppercase

