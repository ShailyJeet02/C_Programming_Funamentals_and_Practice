#include <stdio.h>
int evenorodd(int);
int main()
{
    int x,s;
    printf("Enter a number");
    scanf("%d", &x);
    s=evenorodd(x);
    if(s==1)
       printf("%d is even",x);
    else
       printf("odd");
    return 0;
}
int evenorodd(int n)
{
   //  if (n % 2 == 0)
   //      printf(" %d is Even",n);
   //  else
   //      printf("%d is Odd",n);
   //  return n;

    if(n%2==0)
      return 1;
    else
       return 0;
}