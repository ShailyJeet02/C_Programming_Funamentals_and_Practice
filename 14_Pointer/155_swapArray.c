#include<stdio.h>
void swap(int *,int*);
int main()
{
    int a,b;
    printf("Enter two Numbers : ");
    scanf("%d %d",&a,&b);
    //call by reference/address:
    swap(&a,&b);
    printf("a = %d and b= %d",a, b);
    return 0;
}
void swap(int *p,int *q)
{
    int t;
    t=*p;
    *p=*q;
    *q=t;
}