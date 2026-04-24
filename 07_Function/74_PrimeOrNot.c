#include <stdio.h>
int check(int);
int main()
{
    int x, result;
    printf("Enter a Number: ");
    scanf("%d", &x);
    result = check(x);
    if (result == 1)
        printf(" %d is Prime Number", x);
    else
        printf("%d is Not a Prime number", x);
    return 0;
}
int check(int n)
{
    int i,count = 0;
    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
            count++;
    }
    if (count != 0)
        return 0;
    else
        return 1;
}