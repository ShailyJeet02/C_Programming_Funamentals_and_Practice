#include<stdio.h>
struct employee
{
    int emp_id;
    char name[20];
    float salary;
};
int main()
{
    struct employee e = {101,"Shaily jeet",55000.50};
    printf(".....Employee Details.....\n");
    printf("Emp_Id = %d\n",e.emp_id);
    printf("Emp Name = %s\n",e.name);
    printf("Salary = %f\n",e.salary);
    return 0;
}
