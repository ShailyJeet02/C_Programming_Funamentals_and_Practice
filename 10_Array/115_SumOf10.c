#include<stdio.h>
int main()
{
    int sum=0,i,a[10];
    printf("Enter 10 Numbers : ");
    for(i=0;i<=9;i++)
    {
        scanf("%d ",&a[i]);
       
    }
    printf("\n Number stored in array : \n");
    for(i=0;i<=9;i++)
    {
         sum=sum+a[i];
        printf("a[%d] = %d \n",i,a[i]);
    }
    printf("Sum is : %d",sum);
    return 0;

}