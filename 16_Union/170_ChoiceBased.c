#include <stdio.h>

union Info {
    int age;
    float salary;
};

int main() {
    union Info i;
    int choice;

    printf("Enter 1 for age, 2 for salary: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter age: ");
        scanf("%d", &i.age);
        printf("Age = %d\n", i.age);
    } else {
        printf("Enter salary: ");
        scanf("%f", &i.salary);
        printf("Salary = %.2f\n", i.salary);
    }

    return 0;
}