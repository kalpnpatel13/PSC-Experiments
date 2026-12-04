#include <stdio.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product p[5];
    int i, search, found = 0;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter Product Name: ");
        scanf("%s", p[i].name);

        printf("Enter Price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(p[i].id == search)
        {
            printf("\nProduct Found!");
            printf("\nName: %s", p[i].name);
            printf("\nPrice: %.2f", p[i].price);

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nProduct Not Found!");

    return 0;
}
