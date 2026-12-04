#include <stdio.h>
#include <string.h>

void copy(char a[],char b[])
{
    int i,j;

    i=strlen(a);
    j=strlen(b)-3;

    if(j<0)
        j=0;

    while(b[j]!='\0')
    {
        a[i]=b[j];
        i++;
        j++;
    }

    a[i]='\0';
}

int main()
{
    char a[100],b[100];

    printf("Enter first string: ");
    scanf("%s",a);

    printf("Enter second string: ");
    scanf("%s",b);

    copy(a,b);

    printf("Final string = %s",a);

    return 0;
}
