/*This program is Selection Sort in Descending order using User defiend function*/
#include <stdio.h>
void selectionsort(int[]);

int main()
{

    int a[10], i;
    for (i = 0; i < 10; i++)
    {
        printf("\n Enter No.:");
        scanf("%d", &a[i]);
    }
    selectionsort(a);
    return 0;
}
void selectionsort(int a[])
{
    int i, j, t;
    printf("\n Enter original list is:");
    for (i = 0; i < 10; i++)
        printf("\n%d", a[i]);
        

        
    for (i = 0; i < 9; i++)
    {

    
        for (j = i + 1; j < 10; j++)
        {
            if (a[i] < a[j])
            {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }  
    printf("\n Sorted list is:");
    for (i = 0; i < 10; i++)
        printf("\n%d", a[i]);
}
