#include <stdio.h>
int main(){
    int a = 96;
    int* pointer = &a;

    printf("The address of pointer to a is: %p\n", &pointer);
    printf("The address of a is: %p\n", pointer);
    printf("The address of a is: %p\n", &a);
    printf("Value of a: %d\n", *pointer);
    printf("Value of a: %d\n", a);
  
    return 0;
}