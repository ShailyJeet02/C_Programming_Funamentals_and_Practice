#include <stdio.h>
int reverse(int);
int main()
{
    int num, result;
    printf("Enter a number : ");
    scanf("%d", &num);
    printf("%d of Reverse is  : ", num);
    result = reverse(num);
    return 0;
}
int reverse(int num)
{
     int rem;
    if (num == 0)
        return 0;
    else
       rem=num%10;
       printf("%d",rem);
       reverse(num/10);
}
