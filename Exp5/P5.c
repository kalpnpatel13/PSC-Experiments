#include <stdio.h>

int main()
{
    int a[100], n, i, index, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter index at which to insert: ");
    scanf("%d", &index);

    printf("Enter element to insert: ");
    scanf("%d", &value);

    /* Shift elements to the right */
    for(i = n; i > index; i--)
    {
        a[i] = a[i - 1];
    }

    a[index] = value;
    n++;

    printf("Array after insertion:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
