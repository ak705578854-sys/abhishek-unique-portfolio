#include<stdio.h>
int main(){
    int a[10],i;
    for(i=0; i<10; i++){

    
    printf("\n Enter No:");
    scanf("%d",&a[i]);
    }
    printf("\n The Array is");
    for (i=0; i<10; i++)
    printf ("\n%d", &a[i]);
    return 0;


}