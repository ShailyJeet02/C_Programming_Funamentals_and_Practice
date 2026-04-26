#include <stdio.h>
#include <string.h>

// Union to store different types of result
union Result {
    int marks;
    float percentage;
    char grade;
};

// Structure using union
struct Student {
    int id;
    char name[50];
    int choice;  // To know which data is stored
    union Result res;
};

int main() {
    struct Student s;

    printf("Enter Student ID: ");
    scanf("%d", &s.id);

    printf("Enter Student Name: ");
    scanf("%s", s.name);

    printf("\nSelect Result Type:\n");
    printf("1. Marks\n2. Percentage\n3. Grade\n");
    printf("Enter your choice: ");
    scanf("%d", &s.choice);

    // Store value based on choice
    if (s.choice == 1) {
        printf("Enter Marks: ");
        scanf("%d", &s.res.marks);
    }
    else if (s.choice == 2) {
        printf("Enter Percentage: ");
        scanf("%f", &s.res.percentage);
    }
    else if (s.choice == 3) {
        printf("Enter Grade: ");
        scanf(" %c", &s.res.grade);
    }
    else {
        printf("Invalid choice!\n");
        return 0;
    }

    // Display Data
    printf("\n--- Student Details ---\n");
    printf("ID: %d\n", s.id);
    printf("Name: %s\n", s.name);

    if (s.choice == 1) {
        printf("Marks: %d\n", s.res.marks);
    }
    else if (s.choice == 2) {
        printf("Percentage: %.2f\n", s.res.percentage);
    }
    else if (s.choice == 3) {
        printf("Grade: %c\n", s.res.grade);
    }

    return 0;
}