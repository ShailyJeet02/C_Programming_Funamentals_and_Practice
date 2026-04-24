#include <stdio.h>
int occurrence(int, int);
int main()
{
    int num, n1, n2, R;
    printf("Enter a number : ");
    scanf("%d", &n1);
    printf("Digit to remove : ");
    scanf("%d", &n2);
    R = occurrence(n1, n2);
    printf("New number is : %d " ,R);
    return 0;
}
int occurrence(int num, int removedigit)
{
    int lastdigit, temp = 1, new = 0;
    while (num > 0)
    {
        lastdigit = num % 10;
        if (lastdigit != removedigit)
        {
            new = new + lastdigit * temp;
            temp = temp * 10;
        }
        num = num / 10;
    }
    return new;
}
