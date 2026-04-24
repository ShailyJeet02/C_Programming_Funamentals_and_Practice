#include <stdio.h>
int fibo(int);
int main()
{
    int num, result;
    printf("Enter a number : ");
    scanf("%d", &num);
    result = fibo(num);
    printf("%dth term of fibonacci series  is  : %d", num,result);
    return 0;
}
int fibo(int num)
{
    if (num == 0)
    {
        return 0;
    }
    else if (num == 1)
        return 1;
    else
        return fibo(num - 1) + fibo(num - 2);
}
