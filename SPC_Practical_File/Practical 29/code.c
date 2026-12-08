#include <stdio.h>
struct Employee {
    int id;
    char name[20];
    int salary[3]; // Array within structure
};

int main() {
    struct Employee emp[5] = {
        {1, "Aman", {30000, 31000, 32000}},
        {2, "Neha", {35000, 36000, 37000}},
        {3, "Ravi", {28000, 29000, 30000}},
        {4, "Sara", {40000, 41000, 42000}},
        {5, "Karan",{33000, 34000, 35000}}
    };

    for (int i = 0; i < 5; i++) {
        int total = emp[i].salary[0] + emp[i].salary[1] + emp[i].salary[2];
        printf("ID: %d | Name: %-5s | 3-Month Salary Total: %d\n", emp[i].id, emp[i].name, total);
    }
    return 0;
}
