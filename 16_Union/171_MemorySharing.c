#include <stdio.h>

union Test {
    int x;
    float y;
};

int main() {
    union Test t;

    t.x = 100;
    printf("x = %d\n", t.x);

    t.y = 3.14;
    printf("y = %f\n", t.y);

    printf("x after y = %d\n", t.x); // garbage

    return 0;
}