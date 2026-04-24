#include <stdio.h>
void EvenN(int);
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    EvenN(n);
}
void EvenN(int x)
{
    if(x >0)
    {
        //First N Even Natural  Number in Reverse order
        printf("%d ",2*x);
        //First N Even Natural Numbers
        EvenN(x - 1);
        printf("\n%d ", 2*x);
    }
}