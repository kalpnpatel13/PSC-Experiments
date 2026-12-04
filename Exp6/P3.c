#include <stdio.h>
int main()
{
    char s[100], p[50];
    int i,j,found=0;

    printf("Enter main string: ");
    scanf("%s",s);
    printf("Enter pattern: ");
    scanf("%s",p);

    for(i=0;s[i]!='\0';i++)
    {
        for(j=0;p[j]!='\0' && s[i+j]==p[j];j++);

        if(p[j]=='\0')
        {
            printf("Pattern found at index %d",i);
            found=1;
            break;
        }
    }

    if(found==0)
        printf("Pattern not found");

    return 0;
}
