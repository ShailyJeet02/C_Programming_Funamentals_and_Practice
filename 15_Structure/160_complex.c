#include<stdio.h>
struct complex
{
    int real;
    int imag;
};
struct complex addcomplex(struct complex c1, struct complex c2)
{
    struct complex sum;
    sum.real =c1.real + c2.real;
    sum.imag=c1.imag+c2.imag;
    return sum;
}
int main()
{
    struct complex c1,c2,result;
    printf("Enter real and imaginary part of first complex : "); 
    scanf("%d %d",&c1.real,&c1.imag);
    printf("Enter real and imaginary part of second complex : "); 
    scanf("%d %d",&c1.real,&c1.imag);
    result=addcomplex(c1,c2);
    printf("Sum = %d + %di \n",result.real,result.imag);
    return 0;
}