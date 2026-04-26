#include <stdio.h>

union SizeCheck {
    int a;
    float b;
    double c;
};

int main() {
    printf("Size of union = %lu", sizeof(union SizeCheck));
    return 0;
}