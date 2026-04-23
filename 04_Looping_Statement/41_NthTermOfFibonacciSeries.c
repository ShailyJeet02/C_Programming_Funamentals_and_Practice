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
        a = b;
        b = c;
    }
    printf("The %dth fibonacci term is : %d", n, c);
    getch();
}
