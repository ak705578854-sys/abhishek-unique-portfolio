#include<stdio.h>

int main()
{
    float principal=2345, rate=4,years=2;
    float simpleInterest = (principal* rate* years)/100;
    printf("the value of simpleInterest is %f", simpleInterest);
   return 0;
}