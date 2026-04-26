#include<stdio.h>

int main()
{
    struct  Book 
{
    int bookId;
    char title[20];
    float price;
};
   struct Book b;
   printf("Enter BookId , title and price :\n");
   scanf("%d %s %f",&b.bookId,&b.title,&b.price);
   printf("BookId =  %d\n",b.bookId);
   printf("Title = %s\n",b.title);
   printf("Price = %f\n",b.price);
   return 0;
}