#include<stdio.h>
#include<conio.h>
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d",&x);
    //here i am using modulas % symbol m because divide / symbol is not working here
    if(x%5 == 0)  
    {
      printf("Divided by 5");
    }
    else
    {
        printf("Not-Divided by 5");
    }
    getch();
}