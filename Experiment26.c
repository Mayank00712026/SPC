#include <stdio.h>
struct Student {
    int roll;
    char name[30];
    float cgpa;
};

int main() {
    struct Student s[2] = {
        {101, "Mayank", 9.1},
        {102, "Rohan", 8.7}
    };

    for (int i = 0; i < 2; i++) {
        printf("Roll: %d | Name: %s | CGPA: %.2f\n", s[i].roll, s[i].name, s[i].cgpa);
    }
    return 0;
}
