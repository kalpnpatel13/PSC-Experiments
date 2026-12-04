#include <stdio.h>

struct Item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct Item *p)
{
    printf("\nEnter New Price: ");
    scanf("%f", &p->price);

    printf("Enter New Quantity: ");
    scanf("%d", &p->quantity);
}

int main()
{
    struct Item a;

    printf("Enter Item Name: ");
    scanf("%s", a.name);

    printf("Enter Price: ");
    scanf("%f", &a.price);

    printf("Enter Quantity: ");
    scanf("%d", &a.quantity);

    update(&a);

    printf("\nUpdated Item Details:\n");

    printf("Name: %s\n", a.name);
    printf("Price: %.2f\n", a.price);
    printf("Quantity: %d\n", a.quantity);

    return 0;
}
