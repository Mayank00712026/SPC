// Write a C program to sort students according to their marks.
#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float marks;
};

int main() {
    int n, i, j;
    struct Student s[100], temp;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Please enter a count between 1 and 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter Name: ");
        scanf("%29s", s[i].name);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Sort students by marks in descending order
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (s[j].marks < s[j + 1].marks) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\n--- Students Sorted by Marks (High to Low) ---\n");
    printf("%-10s %-30s %-10s\n", "Roll No", "Name", "Marks");
    printf("----------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-10d %-30s %-10.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}