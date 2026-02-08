#include <stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);
    if ('A' <= ch && ch <= 'Z')
    {
        printf("Uppercase Letter");
    }
    else if ('a' <= ch && ch <= 'z')
    {
        printf("Lowercase Letter");
    }
    else if ('0' <= ch && ch <= '9')
    {
        printf(" Numerical Digit");
    }
    else
    {
        printf("Special Character");
    }
}
