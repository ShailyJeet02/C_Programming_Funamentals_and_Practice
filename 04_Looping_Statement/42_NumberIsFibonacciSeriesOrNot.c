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

    if (c == n)
        printf("%d is fibonacci series", n);
    else
        printf("%d is  not fibonacci series", n);
    getch();
}
