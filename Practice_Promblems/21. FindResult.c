#include <stdio.h>
#include <conio.h>
int main()
{
   int a, b, c, d, e;
   float sum, percentage;
   printf("Enter marks of 5 subjects : ");
   scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
   sum = a + b + c + d + e;
   percentage = sum / 5.0;
   if (percentage > 33)
      printf("pass\n");
   else
      printf("Fail\n");
   if (percentage > 60)
      printf("1st Division");
   else if (percentage > 33)
      printf("2nd Division");
   else
      printf("3rd Division");
   getch();
}