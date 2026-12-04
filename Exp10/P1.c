#include <stdio.h>

union Book
{
    char isbn[20];
    char title[50];
    float price;
};

int main()
{
    union Book b;

    printf("Enter ISBN Number: ");
    scanf("%s", b.isbn);

    printf("ISBN Number: %s\n", b.isbn);

    printf("\nEnter Book Title: ");
    scanf("%s", b.title);

    printf("Book Title: %s\n", b.title);

    printf("\nEnter Book Price: ");
    scanf("%f", &b.price);

    printf("Book Price: %.2f\n", b.price);

    return 0;
}
