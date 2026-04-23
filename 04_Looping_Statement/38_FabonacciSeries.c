#include <stdio.h>
#include <conio.h>
int main()
{
    int i, n, a = -1, b = 1, c;
    printf("Enter a Number ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        c = a + b;
        printf("%d\n", c);
        a = b;
        b = c;
    }
    getch();
}