#include <stdio.h>
#include <conio.h>
int main()
{
  int x;
  printf("Enter a number : ");
  scanf("%d", &x);
  // it's working on binary number
  // 1&1=1 all 0
  if (x & 1)
  {
     // 1 means odd
    printf("Odd Number");
  }
  else
  { 
    // o means even
    printf("Even Number");
  }

  getch();
}