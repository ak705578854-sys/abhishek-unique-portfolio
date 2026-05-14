#include <stdio.h>
int main()
{
    int a[10], i, max;
    for (i = 0; i < 10; i++)
    {

        printf("\n Enter No:");
        scanf("%d", &a[i]);
    }
    printf("\n The Array is");
    for (i = 0; i < 10; i++)
        printf("\n%d", &a[i]);
    max = a[0];
    for (i = 1; i < 10; i++)
    {
        if (a[i] > max)
            max = a[i];
    }
    printf("\n Max value = %d", max);

    return 0;
}