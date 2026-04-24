#include <stdio.h>
int dec_to_oct(int);
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    printf("%d of octal number  is  : ", num);
     dec_to_oct(num);
    return 0;
}
int dec_to_oct(int num)
{
    if (num > 0)
    dec_to_oct(num/8);
    printf("%d",num%8);

   
}