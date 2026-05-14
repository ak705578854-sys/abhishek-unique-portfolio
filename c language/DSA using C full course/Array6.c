#include<stdio.h>
#include<conio.h>
int main(){
    int a[10],i,flag=0,val;
    for(i=0;i<10;i++)
    {
        printf("\nEnter no:");
        scanf("%d",&a[i]);

    }
    printf("\nEnter number to delete:");
    scanf("%d",&val);
    for(i=0;i<10;i++)
    {
        if(a[i]==val){
            flag=1;
            break;
        }
    }
    if(flag==0)
    printf("\nElement not found:");
    else{
        for(;i<10;i++)
        {
            a[i]=a[i+1];
        }
        printf("\nModified Array is:");
        for(i=0;i<9;i++)
        printf("\n%d",a[i]);
        
    }
    return 0;


}
