// Write a C program to print all vowels and consonants separately from a given sentence.
#include <stdio.h>
int main()
{
    char sentence[100];
    fgets(sentence, sizeof(sentence), stdin);

    printf("Vowels: ");
    for (int i = 0; sentence[i] != '\0'; i++)
    {
        char ch = sentence[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            printf("%c ", ch);
        }
    }
    printf("\n");

    printf("Consonants: ");
    for (int i = 0; sentence[i] != '\0'; i++)
    {
        char ch = sentence[i];
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            if (!(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                  ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'))
            {
                printf("%c ", ch);
            }
        }
    }
    printf("\n");

    return 0;
}