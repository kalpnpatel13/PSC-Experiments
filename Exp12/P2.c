#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num, sum = 0;
    float avg;

    fp = fopen("number.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("How many numbers? ");
    scanf("%d", &n);

    printf("Enter numbers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("number.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        sum = sum + num;
    }

    avg = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    fclose(fp);

    return 0;
}
