// Write a C program using a structure to store and display a student's roll number and marks.
#include <stdio.h>

struct student {
    long long rollno;
    float marks;
};

int main() {
    struct student s1;

    printf("Enter your Roll No.: ");
    scanf("%lld", &s1.rollno);

    printf("Enter your marks: ");
    scanf("%f", &s1.marks);

    printf("\nRoll no is: %lld\n", s1.rollno);
    printf("Marks is: %.2f\n", s1.marks);

    return 0;
}