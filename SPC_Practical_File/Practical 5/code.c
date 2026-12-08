#include <stdio.h>
int globalVar = 100; // Global scope

int main() {
    int studentCount = 60;          // Local int variable
    float averageScore = 84.75f;    // Local float variable
    char sectionGrade = 'A';        // Local char variable
    const int MAX_MARKS = 100;      // Constant

    printf("Global Var: %d\n", globalVar);
    printf("Students: %d, Avg: %.2f, Grade: %c, Max: %d\n",
           studentCount, averageScore, sectionGrade, MAX_MARKS);
    return 0;
}
