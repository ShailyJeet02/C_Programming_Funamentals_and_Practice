#include <stdio.h>
int permu(int);
int main()
{
    int n, r, nPr;
    printf("Enter two numbers : ");
    scanf("%d %d", &n, &r);
    nPr = permu(n) / permu(n - r);
    printf("value of %dC%d = %d\n",n,r, nPr);
    return 0;
}
int permu(int n)
{
    int fact = 1, i;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}

