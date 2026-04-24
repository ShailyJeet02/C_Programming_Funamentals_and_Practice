#include <stdio.h>
void even(int);
int main()
{
    int x;
    printf("Enter a number");
    scanf("%d", &x);
    even(x);
    return 0;
}
void even(int n)
{
    int i = 1;
    while (i <= n)
    {
        printf("%d\n", 2 * i);
        i++;
    }
}