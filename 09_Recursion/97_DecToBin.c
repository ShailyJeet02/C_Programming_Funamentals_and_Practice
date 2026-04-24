#include <stdio.h>
int dec_to_bin(int);
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    printf("%d of binary is  : %d", num, dec_to_bin(num));
    return 0;
}
int dec_to_bin(int num)
{
    if (num == 0)
        return 0;
    else
        return (num % 2 +10* dec_to_bin(num / 2));
}