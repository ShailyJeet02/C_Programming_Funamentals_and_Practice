#include <stdio.h>
int factorial(int);
int main()
{
    int x, s;
    printf("Enter a number : ");
    scanf("%d", &x);
    s = factorial(x);
    printf("Factorial of %d is %d.", x,s);
    return 0;
}
int factorial (int n)
{
    int i = 1, fact = 1;
    while (i <= n)
    {
        fact = fact * i;
        i++;
    }
    return fact;
}