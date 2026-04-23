#include<stdio.h>
int main()
{
    int a;
    char m;
    m="shaily";
    float f;
    double d1;

    printf("enter a number");
    scanf("%d",&a);
    printf("%d is integer number \n",a);
    getch();
    
    
    printf("%c is character \n",m);
    getch();

    printf("enter a float number");
    scanf("%f",&m);
    printf("%f is real\n  ",f);
    getch();

    printf("enter a number");
    scanf("%lf",&m);
    printf("%lf is double \n ",d1);
    getch();

    printf("enter a number");
    scanf("%e",&a);
    printf("%e is integer ",a);
    getch();
 
     
}  