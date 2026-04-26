#include <stdio.h>
struct date
{
    int day, month, year;
};
int main()
{
    struct date d1 ;
    
    printf("Enter day : ");
    scanf("%d", &d1.day);
    printf("Enter month : ");
    scanf("%d", &d1.month);
    printf("Enter Year : ");
    scanf("%d", &d1.year);
    printf("Day : %d ",d1.day);
    printf("Month : %d ",d1.month);
    printf("Year : %d",d1.year);

}