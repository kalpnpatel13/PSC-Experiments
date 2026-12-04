#include <stdio.h>

int main()
{
    float F, C;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &F);

    C = (F - 32) / 1.8;

    printf("Temperature in Celsius = %.2f", C);

    return 0;
}
