#include<stdio.h>
int main()
{
    int smallest,i,a[10];
    printf("Enter 10 Numbers : ");
    for(i=0;i<=9;i++)
    {
        scanf("%d ",&a[i]);
    }
    smallest=a[0];
    for(i=0;i<=9;i++)
    {
        if(a[i]<smallest)
        smallest=a[i];
    }
    printf("smallest element is : %d",smallest);
    return 0;

}