#include<stdio.h>
float main()
{
   float p,r,t,SI;
   printf("Enter three numbers");
   scanf("%f %f %f",&p,&r,&t);
   SI=p*r*t/100.0;
   printf("simple interest is %f", SI);
}
