#include <stdio.h>
int main()
{
    int a[10], i, min;
    for (i = 0; i < 10; i++)
    {

        printf("\n Enter No:");
        scanf("%d", &a[i]);
    }
    printf("\n The Array is");
    for (i = 0; i < 10; i++)
        printf("\n%d", &a[i]);
    min = a[0];
    for (i = 1; i < 10; i++)
    {
        if (a[i] < min)
            min = a[i];
    }
    printf("\n Min value = %d", min);
    

    return 0;
}