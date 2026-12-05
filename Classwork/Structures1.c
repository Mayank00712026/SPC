// Write a C program using a structure to store and display an employee's ID, full name, and salary.
#include <stdio.h>

struct employee {
    long long employeeid;
    char name[50];
    float salary;
};

int main() {
    struct employee s1;

    printf("Enter your Employee ID: ");
    scanf("%lld", &s1.employeeid);

    printf("Enter your name: ");
    scanf(" %49[^\n]", s1.name);

    printf("Enter your salary: ");
    scanf("%f", &s1.salary);

    printf("\nEmployee ID: %lld\n", s1.employeeid);
    printf("Name: %s\n", s1.name);
    printf("Salary: %.2f\n", s1.salary);

    return 0;
}