#include <stdio.h>

int main()
{
    int a[10][10];
    int *p;
    int n, i, j, flag = 1;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    p = &a[0][0];

    printf("Enter Matrix Elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", p + i*n + j);
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(p + i*n + j) !=
               *(p + j*n + i))
            {
                flag = 0;
                break;
            }
        }
    }

    if(flag == 1)
        printf("\nMatrix is Symmetric");
    else
        printf("\nMatrix is Not Symmetric");

    return 0;
}
