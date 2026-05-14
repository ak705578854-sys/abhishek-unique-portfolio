/*This program is Selection Sort in descending order No User defined function*/
#include <stdio.h>


int main()
{

    int a[10], i,j,t;
    for (i = 0; i < 10; i++)
    {
        printf("\n Enter No.:");
        scanf("%d", &a[i]);
    }
    
    
    printf("\n Enter original list is:");
    for (i = 0; i < 10; i++)
        printf("\n%d", a[i]);
    for (i = 0; i < 9; i++)
        for (j = i + 1; j < 10; j++)
        {
            if (a[i] < a[j])
            {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    printf("\n Sorted list is:");
    for (i = 0; i < 10; i++)
        printf("\n%d", a[i]);
}
