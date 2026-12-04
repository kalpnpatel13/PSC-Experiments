#include <stdio.h>

int main()
{
    int a[100], n, i;
    int min, max, minpos, maxpos, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    min = max = a[0];
    minpos = maxpos = 0;

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minpos = i;
        }

        if(a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
    }

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);

    /* Swap minimum and maximum */
    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[maxpos] = temp;

    printf("Array after swapping minimum and maximum:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
