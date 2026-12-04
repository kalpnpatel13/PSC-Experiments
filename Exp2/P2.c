#include <stdio.h>

int main()
{
    int days, years, months, remaining;

    printf("Enter total number of days: ");
    scanf("%d", &days);

    years = days / 360;
    remaining = days % 360;

    months = remaining / 30;
    remaining = remaining % 30;

    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d\n", remaining);

    return 0;
}
