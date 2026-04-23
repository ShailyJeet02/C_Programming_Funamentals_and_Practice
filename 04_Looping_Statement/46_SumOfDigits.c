#include <stdio.h>
#include <conio.h>
int main()
{
    int  num, sum = 0,digit;
    printf("Enter a Number ");
    scanf("%d", &num);
 
        while (num != 0)
        {
            digit = num % 10;
            sum += digit;
            num = num/10;

        }
        printf("sum of digits is %d.", sum);
       // printf(" digits is %d.", digit);
    getch();
}
