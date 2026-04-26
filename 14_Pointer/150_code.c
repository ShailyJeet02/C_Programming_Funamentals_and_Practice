#include<stdio.h>
int main()
{
    int x=5;
    int *j;
    // error: lvalue required as left operand of assignment
    //&x=7;
    printf("Value of x :%d\n",x);
    printf("Address of x:%d\n",&x);
    printf("%d\n",*&x);
    j=&x;
    //%p formate specifier is use for address
    printf("%p\n",&x);
    printf("%d %d %d\n",j,&x,*&x);
    printf("%d %d %d\n",*j,&j,x);
    //pointer variable
    int a,*A;
    char b,*B;
    double c,*C;
    printf("%d\n",sizeof(a));
    //siz of pointer depends on the system architechture, not on the data type of it points to.
    //32-bit system = 4bytes
    //64-bit system = 8bytes
    printf("%d\n",sizeof(*A));
    //Extended Concept of Pointer
    int y=5,*p,**q,***r;
    p=&y;
    q=&p;
    r=&q;
    printf("Value of y :%d\n",y);
     //%p = is used  to print the address of a variable(pointer value).
     //void* = because %p expects an argument of type void* casting avoids warning and is standard-correct
    printf("Address of x:%p\n",(void*)p);
    printf("%d %d %d %d\n",q,*r,y,&p);
    printf("%d %d %d %d\n",**r,&q,*p,&y);
    printf("%d %d %d \n",&r,**&q,***r);
    //Pointer Arithmetic
    //moves the pointer by teh size of the data type it points to.
    int s,t,*S,*T;
    S=&s;
    T=&t;
    printf("%d\n",s);
    printf("%d\n",*S);
    printf("%d\n",*(S-1));
    printf("%d\n",*(S+2));
    printf("%d\n",*(S+3));




}