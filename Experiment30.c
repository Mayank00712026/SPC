#include <stdio.h>
#include <string.h>
void reverseStr(char s[]) {
    int n = strlen(s);
    for (int i = 0; i < n / 2; i++) {
        char t = s[i]; s[i] = s[n - 1 - i]; s[n - 1 - i] = t;
    }
}

int main() {
    char s1[50] = "Chitkara", s2[50] = "University", copy[50];
    int choice = 2;

    printf("1.strlen  2.strcat  3.strcpy  4.strcmp  5.strrev\n");
    printf("Selected Choice: %d\n", choice);

    switch (choice) {
        case 1: printf("Length: %zu\n", strlen(s1)); break;
        case 2: strcat(s1, s2); printf("Concatenated: %s\n", s1); break;
        case 3: strcpy(copy, s1); printf("Copied: %s\n", copy); break;
        case 4: printf("Compare result: %d\n", strcmp(s1, s2)); break;
        case 5: reverseStr(s1); printf("Reversed: %s\n", s1); break;
    }
    return 0;
}
