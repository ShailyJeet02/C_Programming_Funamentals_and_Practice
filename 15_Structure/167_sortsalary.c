#include <stdio.h>
struct Employee
{
    int id;
    char name[20];
    float salary;
};
void sortSalary(struct Employee e[], int n)
{
    int i, j;
    struct Employee temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (e[j].salary > e[j + 1].salary)
            {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
        }
    }
}
int main()
{
    struct Employee emp[3];
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("\nEnter Details of Employee : %d\n", i + 1);
        printf("Enter ID : ");
        scanf("%d", &emp[i].id);

        printf("Enter Name : ");
        scanf("%s", &emp[i].name);

        printf("Enter Salary : ");
        scanf("%f", &emp[i].salary);

        sortSalary(emp, 3);

        printf("\n Employees sorted by salary : ");
        for (i = 0; i < 3; i++)
        {
            printf("ID : %d Name : %s Salary : %f\n", emp[i].id, emp[i].name, emp[i].salary);
        }
        return 0;
    }
}
