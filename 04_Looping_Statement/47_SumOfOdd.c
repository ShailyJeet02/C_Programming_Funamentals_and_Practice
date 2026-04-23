#include<stdio.h>
#include<conio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter a Number ");
    scanf("%d",&n);
    for (i=1; i<=n; i++)
    sum += 2*i-1;
        printf("sum = %d",sum);
 getch();
}
