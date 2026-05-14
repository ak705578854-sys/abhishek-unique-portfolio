#include<stdio.h>
#include<conio.h>
int  main()
{
    char name [10];
    double avg;
    int rollno,m1,m2,m3,m4,m5,total;
    printf("\n enter your name ");
    scanf("%s",name);
    printf("\n enter marks of five subject");
    scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
    printf("\nenter the rollno");
    scanf("%d",&rollno);
    total=m1+m2+m3+m4+m5;
    printf("\n total marks=%d",total);
    avg=total/5.0;
    printf("\n Average Marks,%lf",avg); 
    return 0;


}