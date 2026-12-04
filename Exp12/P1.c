#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];
    char ch;

    fp = fopen("data.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    fputs(str, fp);

    fclose(fp);

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("\nFile Contents:\n");

    while((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
