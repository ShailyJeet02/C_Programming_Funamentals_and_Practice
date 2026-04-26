#include <stdio.h>

union Result {
    int marks;
    char grade;
};

struct Student {
    int id;
    union Result res;
};

int main() {
    struct Student s;

    s.id = 1;
    s.res.marks = 90;

    printf("ID = %d\n", s.id);
    printf("Marks = %d\n", s.res.marks);

    return 0;
}