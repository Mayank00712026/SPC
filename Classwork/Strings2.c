// Write a C program to count the number of alphabets, digits, spaces, and special characters in a string.
#include <stdio.h>
#include <string.h>

int main()
{
    char name[200];
    int alphabet = 0;
    int numbers = 0;
    int spaces = 0;
    int special_character = 0;
    
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
     
    for (int i = 0; name[i] != '\0'; i++)
    {
        char ch = name[i];
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            alphabet++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            numbers++;
        }
        else if (ch == ' ')
        {
            spaces++;
        }
        else
        {
            special_character++;
        }
    }
    
    printf("Alphabet: %d\n", alphabet);
    printf("Numbers: %d\n", numbers);
    printf("Spaces: %d\n", spaces);
    printf("Special Characters: %d\n", special_character);

    return 0;
}