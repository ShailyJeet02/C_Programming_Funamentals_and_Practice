#include<stdio.h>
int sum(int n);
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d",&x);
    printf("Sum is %d ",sum(x));
    return 0;

}
int sum(int n)
{
    if(n!=0)
      //sum of N Natural numbers
      return n+sum(n-1);
       //sum of N even number
       //return 2*n+sum(n-1);
        //sum of N Odd number
       //return 2*n-1+sum(n-1);
        //sum of Square of first N natural number
       //return n*n+sum(n-1);
    else
       return n;
}