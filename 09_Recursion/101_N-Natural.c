#include <stdio.h>
void naturalN(int);
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    naturalN(n);
}
void naturalN(int x)
{
    if (x >= 1)
    {
        // print Number in Reverse order
        printf("%d ", x);
        // print N Natural Numbers
        naturalN(x - 1);
        printf("\n%d ", x);
    }
}