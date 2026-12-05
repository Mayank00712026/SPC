#include <stdio.h>
int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter Name: ");
    scanf("%s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter Marks in 3 Subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n--- Student Report ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.2f, %.2f, %.2f\n", m1, m2, m3);
    return 0;
}
