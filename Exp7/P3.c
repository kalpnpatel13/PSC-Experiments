#include <stdio.h>

float amount(float p,float r,int n)
{
    int i;
    float a=p;

    for(i=1;i<=n;i++)
        a=a*(1+r);

    return a;
}

int main()
{
    float p,r,a;
    int n;

    printf("Enter principal: ");
    scanf("%f",&p);

    printf("Enter rate: ");
    scanf("%f",&r);

    printf("Enter period: ");
    scanf("%d",&n);

    a=amount(p,r/100,n);

    printf("Total amount = %.2f",a);

    return 0;
}
