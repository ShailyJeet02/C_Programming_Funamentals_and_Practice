// #include<stdio.h>
//   global declaration 
//     struct Book
//     {
//         int book_id;
//         char title[20];
//         float price;
//     };
// int main()
// {
//   struct Book b1={1,"c made easy",432.0};  
// }

#include<stdio.h>
int main()
{
 //1
//Declaration of structure variable 
    struct date
    {
       int d,m,y;
    }d1,d2;


//2
//Declaration of structure variable 
    struct date
    {
       int d,m,y;
    };
    struct date d1,d2;



//initialization of declare structure variable
struct  date d1 = {23,33,77};



//.Member Access operator
//structure variable . member variable
   struct date d1;
    {
        //ham d ko direct initialize nhi kar sakte qki uski seprate identiti nhi hoti hat
        //that's why we use . 
        d1.d=29;
        d1.m=12;
        d1.y=2025;
        //taking input form user
    printf("enter  a date  : ");
    //scanf uses melimeter as tab,space and enter that's why it give the unwanted number as output
    // now the delimeter is /
    scanf("%d/%d/%d",&d1.d,&d1.m,&d1.y);
    printf("%d-%d-%d",d1.d,d1.m,d1.y);
    };


    
    
}