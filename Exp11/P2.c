#include <stdio.h>

void mystrcat(char *s, char *t)
{
    while(*s != '\0')
    {
        s++;
    }

    while(*t != '\0')
    {
        *s = *t;
        s++;
        t++;
    }

    *s = '\0';
}

int main()
{
    char s[100], t[50];

    printf("Enter First String: ");
    scanf("%s", s);

    printf("Enter Second String: ");
    scanf("%s", t);

    mystrcat(s, t);

    printf("\nConcatenated String: %s", s);

    return 0;
}
