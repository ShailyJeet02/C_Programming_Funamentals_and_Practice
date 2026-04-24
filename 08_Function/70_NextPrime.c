#include <stdio.h>
int nextPrime(int);
int main()
{
    int x, s;
    printf("Enter A Number: ");
    scanf("%d" ,& x);
    s = nextPrime(x);
    printf("%d is Next prime  ", s);
    return 0;
}
int nextPrime(int n)
{
    int i, j, count;
    for (i = n+1; i > 0; i++)
    {
        count = 0;
        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
                count++;
        }
        if (count == 2)
        {
            return i;
        }
       
    }
}