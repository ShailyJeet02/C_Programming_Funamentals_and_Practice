#include <stdio.h>
#include <conio.h>
#include <math.h>
int main()
{
    double a, b, c, D;
    double x, y;
    printf("Enter Coeeficient value of a,b and c");
    scanf("%lf %lf %lf", &a, &b, &c);
    D = b * b - 4 * a * c;
    if (D < 0)
    {
        printf("Both roots are imaginary");
    }
    if (D == 0)
    {
        printf("Both roots are equal");
        x = -b / (2 * a);
        printf("Roots is %lf", x);
    }
    if (D > 0)
    {
        printf("Roots are real and distinct");
        x = (-b + sqrt(D)) / (2 * a);
        y = (-b - sqrt(D)) / (2 * a);
        printf("\n Roots are %lf, %lf", x, y);
    }
    getch();
}