#include<stdio.h>
int main(){
    int a[10],i,value,pos;
    for (i = 0; i<10; i++)
    {
        printf ("\n Enter No:");
        scanf ("%d", &a[i]);

    }
    printf ("\n Enter Element and Position to insert");
    scanf ("\n %d%d", &value,&pos);
    printf ("\n Original Array is:");
    for (i = 0; i<10; i++)
    printf ("\n%d", a[i]);
    for (i=8; i>=pos-1; i--)
    a[i+1] = a[i];
    a[pos-1] = value;
    printf ("\n Upated list is:");
    for (i=0; i<10; i++)
    printf ("\n%d", a[i]);
    return 0;
}