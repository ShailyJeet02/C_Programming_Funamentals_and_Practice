#include <stdio.h>
float area(int);
int main()
{
    int x;
    float S;
    printf("Enter a number");
    scanf("%d", &x);
    S = area(x);
    printf("Area of circle is %f", S);
    return 0;
}
float area(int r)
{
    float pi = 3.14, A;
    A = pi * r * r;
    return A;
}