#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    int i,len;

    printf("Enter a string: ");
    scanf("%s",s);

    len=strlen(s);

    printf("Reverse string = ");

    for(i=len-1;i>=0;i--)
        printf("%c",s[i]);

    return 0;
}
