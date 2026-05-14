/* this program is Bubble sort using user defined function in Descending order*/
#include<stdio.h>
void bubblesort(int[]);
int main(){
    int a[10],i;
    for(i=0;i<10;i++){
        printf("\nEnter No.:");
        scanf("%d",&a[i]);
    }
    bubblesort(a);
    return 0;
}
void bubblesort(int a[]){
    int i,j,t;
    printf("\n Original Array is:");
    for(i=0;i<10;i++)
    printf("\n%d",a[i]);
    for(i=0;i<9;i++)
    for(j=1;j<9-i;j++)
    {
        if(a[j]<a[j+1]){
            t=a[j];
            a[j]=a[j+1];
            a[j+1]=t;
        }
    }
    printf("\nSorted Array is:");
    for(i=0;i<10;i++)
    printf("\n%d",a[i]);
}