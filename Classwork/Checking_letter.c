#include <stdio.h>
int main()
{
char a;
scanf("%c ", &a);

if ((int)a>=65 && (int)a<=90)
{
    printf("Capital Letter\n");
}
else if ((int)a>=97 && (int)a<=122)
{
    printf("Small Letter");
}
else{
    printf("Invalid Input");
}

    return 0;
}