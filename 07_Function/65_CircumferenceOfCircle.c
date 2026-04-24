#include <stdio.h>
float circumference(int);
int main()
{
    int x;
    float S;
    printf("Enter a Number ");
    scanf("%d", &x);
    S = circumference(x);
    printf("Circumference of circle is %f", S);
    return 0;
}
float circumference(int r)
{
    float pi = 3.14, C;
    C = 2 * pi * r;
    return C;
}