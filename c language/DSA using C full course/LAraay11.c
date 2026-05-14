#include<stdio.h>
int main(){
    int a[10],key,i,flag,pos,j;
    for(i=0;i<10;i++){
        printf("\nEnter the No:");
        scanf("%d",&a[i]);

    }
    printf("\n Original Array is:");
    for(i=0;i<10;i++)
    printf("%d\t",a[i]);
    printf("\n Enter No to search...");
    scanf("%d",&key);
    flag=0;
    for(i=0;i<10;i++){
        
        if(a[i]==key)
        {
            flag=1;
            pos=i+1;
            break;
        }
    }
    if(flag==0)
    printf("\nElement not found:");
    else
    printf("\nElement found at %d position",pos);
    return 0;
    
} 

