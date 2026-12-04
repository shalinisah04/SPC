/*
57-58	Implement in C to store the information of five employees using both concepts
i.e. array of structure and array within structure.	C06	Demonstrati on method using simulation tool	C Examples I Programiz
C Programming Fun Programs - YouTube
*/
/*

#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%s", e[i].name);

        printf("Enter salary for 3 months:\n");

        for(j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);

        printf("Monthly Salaries: ");

        for(j = 0; j < 3; j++)
        {
            printf("%.2f ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
*/
