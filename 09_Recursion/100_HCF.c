#include <stdio.h>
int HCF(int,int);
int main()
{
    int a,b;
    printf("Enter 2 number : ");
    scanf("%d %d", &a,&b);
    printf(" HCF of %d and %d  is  : %d", a, b,HCF(a,b));
    return 0;
}
int HCF(int x,int y)
{
    if (y==0)
        return x;
    else
        return HCF(y,x%y);
}