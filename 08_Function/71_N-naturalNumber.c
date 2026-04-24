#include <stdio.h>
void natural(int n);
int main()
{
    int a;
    printf("Enter a number");
    scanf("%d", &a);
    natural(a);
    return 0;
}
void natural(int n)
{
    int i = 1;
    while (i <= n)
    {
        printf("%d\n", i);
        i++;
    }
}