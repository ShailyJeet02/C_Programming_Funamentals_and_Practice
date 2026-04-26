//  Har baar nayi value assign karne par previous value overwrite ho jati hai

#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;

    d.i = 10;
    printf("Integer: %d\n", d.i);

    d.f = 3.5;
    printf("Float: %f\n", d.f);

    d.c = 'A';
    printf("Character: %c\n", d.c);

    return 0;
}