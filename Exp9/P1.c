#include <stdio.h>

struct Student
{
    int id;
    char name[30];
    int m1, m2, m3;
    int total;
};

int main()
{
    struct Student s[10];
    int i, max = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter three subject marks: ");
        scanf("%d%d%d", &s[i].m1,
              &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 +
                     s[i].m2 + s[i].m3;

        if(s[i].total > s[max].total || i == 0)
            max = i;
    }

    printf("\nID\tName\tTotal\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\n",
        s[i].id, s[i].name, s[i].total);
    }

    printf("\nStudent with Highest Marks:\n");
    printf("ID: %d\n", s[max].id);
    printf("Name: %s\n", s[max].name);
    printf("Total: %d\n", s[max].total);

    return 0;
}
