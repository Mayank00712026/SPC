// Write a C program to store the details of $n$ flights in an array of structures and display them sorted by ticket price in ascending order.
#include <stdio.h>

struct Flight {
    char ticket[20];        
    char duration[20];      
    char departureTime[20]; 
    float price;
};

int main() {
    int n, i, j;
    struct Flight flights[100], temp;

    printf("Enter number of flights: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Please enter a count between 1 and 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- Flight %d ---\n", i + 1);
        printf("Enter Flight Ticket / ID: ");
        scanf("%19s", flights[i].ticket);

        printf("Enter Duration (no spaces, e.g., 2h30m): ");
        scanf("%19s", flights[i].duration);

        printf("Enter Departure Time (no spaces, e.g., 14:45): ");
        scanf("%19s", flights[i].departureTime);

        printf("Enter Price: ");
        scanf("%f", &flights[i].price);
    }

    // Sort flights by price in ascending order (cheapest first)
    
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (flights[j].price > flights[j + 1].price) {
                temp = flights[j];
                flights[j] = flights[j + 1];
                flights[j + 1] = temp;
            }
        }
    }

    printf("\n--- Flights Sorted by Price (Low to High) ---\n");
    printf("%-18s %-15s %-18s %-12s\n", "Ticket / ID", "Duration", "Departure", "Price");
    printf("-------------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-18s %-15s %-18s %-12.2f\n",
               flights[i].ticket,
               flights[i].duration,
               flights[i].departureTime,
               flights[i].price);
    }

    return 0;
}