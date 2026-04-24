#include <stdio.h>
int sumofnatural(int);
int main()
{
    int a, X;
    printf("Enter a number");
    scanf("%d", &a);
    X = sumofnatural(a);
    printf("Sum of Natural Number is %d", X);
    return 0;
}
int sumofnatural(int n)
{ 
    int i = 1, sum = 0;
    while (i <= n)
    {
        sum = sum + i*i;
        // printf("%d\n",sum);  es printf ko na hi likhe to sahi hai qki sum ko print karane ka kam maint function ko karna hai
        i++;
    }
    return sum;
}