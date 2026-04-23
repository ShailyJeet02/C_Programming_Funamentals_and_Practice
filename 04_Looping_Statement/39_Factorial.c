#include <stdio.h>
#include <conio.h>
int main()
{
    int i, n, fact = 1;
    printf("Enter a Number ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        fact = fact * i;
    printf("factorial = %d", fact);
    getch();
}
