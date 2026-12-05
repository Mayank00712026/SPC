#include <stdio.h>

struct Address {
    char city[30];
    char state[30];
    int pin;
};

struct Student {
    int rollNo;
    char name[30];
    struct Address address;
};

int main() {
    struct Student s1;

    printf("Enter the Roll Number: ");
    scanf("%d", &s1.rollNo);

    printf("Enter the Name: ");
    scanf("%29s", s1.name);

    printf("Enter the City: ");
    scanf("%29s", s1.address.city);

    printf("Enter the State: ");
    scanf("%29s", s1.address.state);

    printf("Enter the PIN: ");
    scanf("%d", &s1.address.pin);

    printf("\n--- Student Information ---\n");

    
    printf("Roll Number : %d\n", s1.rollNo);
    printf("Name        : %s\n", s1.name);
    printf("City        : %s\n", s1.address.city);
    printf("State       : %s\n", s1.address.state);
    printf("PIN         : %d\n", s1.address.pin);

    return 0;
}