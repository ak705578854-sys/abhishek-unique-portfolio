#include <stdio.h>

int main()
{
    int principal=1000, rate=10, years=2;
    int simpleInterest =(principal* rate* years)/100;
    printf("The value of SimpleInterest is %d",simpleInterest);
    

    return 0;
}