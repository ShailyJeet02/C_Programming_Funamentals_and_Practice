#include <stdio.h>
int combi(int);
int main()
{
    int n, r, nCr;
    printf("Enter two numbers : ");
    scanf("%d %d", &n, &r);
    nCr = combi(n) / (combi(r)*combi(n - r));
    printf("value of %dC%d = %d\n",n,r, nCr);
    return 0;
}
int combi(int n)
{
    int fact = 1, i;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}