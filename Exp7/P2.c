#include <stdio.h>

void amount(float p,float r,int n)
{
    int i;
    float a=p;

    for(i=1;i<=n;i++)
        a=a*(1+r);

    printf("Total amount = %.2f",a);
}

int main()
{
    float p,r;
    int n;

    printf("Enter principal: ");
    scanf("%f",&p);

    printf("Enter rate (in percentage): ");
    scanf("%f",&r);

    printf("Enter period: ");
    scanf("%d",&n);

    amount(p,r/100,n);

    return 0;
}
