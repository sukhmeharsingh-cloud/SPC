#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary[3]; // Array within structure (3 months salary)
};
int main()
{
    struct Employee emp[5]; // Array of structures
    int i, j;
    for (i = 0; i < 5; i++)
    {
        printf("Enter details for Employee %d (ID, Name, 3 months salaries): ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }
    printf("\n--- EMPLOYEE DETAILS ---\n");
    for (i = 0; i < 5; i++)
    {
        float total = 0;
        for (j = 0; j < 3; j++)
            total += emp[i].salary[j];
        printf("ID: %d | Name: %s | Total 3-Month Salary: %.2f\n",
               emp[i].id, emp[i].name, total);
    }
    return 0;
}
