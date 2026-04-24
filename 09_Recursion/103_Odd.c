#include <stdio.h>
void OddN(int);
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    OddN(n);
}
void OddN(int x)
{
    if(x >0)
    {
        //First N Odd Natural  Number in Reverse order
        printf("%d ",2*x-1);
        //First N )dd Natural Numbers
        OddN(x - 1);
        printf("\n%d ", 2*x-1);
    }
}