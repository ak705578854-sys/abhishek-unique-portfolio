#include<stdio.h>
 int main(){
    int a[10],i,j,flag,key,mid,pos;
    for(i=0;i<10;i++)
    {
        printf("\n Enetr Array Elements:");
        scanf("%d",&a[i]);

    }
    printf("\nEnter no. to search:");
    scanf("%d",&key);
    i=0;
    j=9;
    flag=0;
    while(i<=j){
        mid=(i+j)/2;
        if(a[mid]==key){
            flag=1;
            pos=mid+1;
            break;
        }
        // Ascending order condition
        if(a[mid]>key)
        j=mid-1;
        if(a[mid]<key)
        i=mid+1;

    }
    if(flag==1)
    printf("Element found at %d position.",pos);
    else 
    printf("\n Element not found:");
    return 0;
}