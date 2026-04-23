#include<stdio.h>
#include<string.h>
int main()
{
    int year;
    printf("Enter Year: ");
    scanf("%d",&year);
    // printf(year % 100 ? year % 4 ? "Not a Leap Year" : "Leap Year" : year % 400 ? "Not a Leap Year" : "leap Year");
    
    char result[]= (year % 100) ? (year % 4) ? "Not a Leap Year" : "Leap Year" : (year % 400) ? "Not a Leap Year" : "leap Year";
    printf("Typed year is : %s",result);
}
                                                                                           