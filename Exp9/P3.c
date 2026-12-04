#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product p[5], temp;
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter ID: ");
        scanf("%d", &p[i].id);

        printf("Enter Name: ");
        scanf("%s", p[i].name);

        printf("Enter Price: ");
        scanf("%f", &p[i].price);
    }

    for(i = 0; i < 4; i++)
    {
        for(j = i + 1; j < 5; j++)
        {
            if(strcmp(p[i].name, p[j].name) > 0)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nProducts in Alphabetical Order:\n");

    printf("\nID\tName\tPrice\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n",
        p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
