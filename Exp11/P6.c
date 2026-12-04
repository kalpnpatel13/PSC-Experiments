#include <stdio.h>

struct Student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct Student s[100];
    struct Student *p;

    int n, i, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Student Name: ");
        scanf("%s", (p+i)->name);

        printf("Enter Student ID: ");
        scanf("%d", &(p+i)->id);

        printf("Enter Percentage: ");
        scanf("%f", &(p+i)->percentage);

        if((p+i)->percentage >
           (p+max)->percentage || i == 0)
        {
            max = i;
        }
    }

    printf("\nStudent with Highest Percentage:\n");

    printf("Name: %s\n", (p+max)->name);
    printf("ID: %d\n", (p+max)->id);
    printf("Percentage: %.2f\n",
           (p+max)->percentage);

    return 0;
}
