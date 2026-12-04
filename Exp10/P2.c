#include <stdio.h>

#define YEAR 2026

struct Person
{
    char name[30];

    union
    {
        char dob[15];
        int age;
    } info;
};

int main()
{
    struct Person p[10];
    int i, birthYear, age;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter Name: ");
        scanf("%s", p[i].name);

        printf("Enter Date of Birth (dd-mm-yyyy): ");
        scanf("%s", p[i].info.dob);

        birthYear = 0;

        sscanf(p[i].info.dob + 6, "%d", &birthYear);

        age = YEAR - birthYear;

        if(age <= 18)
        {
            printf("Name: %s\n", p[i].name);
            printf("Date of Birth: %s\n", p[i].info.dob);
            printf("Category: Child\n");
        }
        else if(age <= 60)
        {
            p[i].info.age = age;

            printf("Name: %s\n", p[i].name);
            printf("Age: %d years\n", p[i].info.age);
            printf("Category: Adult\n");
        }
        else
        {
            printf("Name: %s\n", p[i].name);
            printf("Old Person\n");
        }
    }

    return 0;
}
