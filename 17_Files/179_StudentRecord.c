#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;

    // Writing data
    fp = fopen("data.txt", "w");

    printf("Enter ID Name Marks: ");
    scanf("%d %s %f", &s.id, s.name, &s.marks);

    fprintf(fp, "%d %s %.2f\n", s.id, s.name, s.marks);

    fclose(fp);

    // Reading data
    fp = fopen("data.txt", "r");

    fscanf(fp, "%d %s %f", &s.id, s.name, &s.marks);

    printf("\n--- Student Data ---\n");
    printf("ID: %d\nName: %s\nMarks: %.2f\n", s.id, s.name, s.marks);

    fclose(fp);

    return 0;
}