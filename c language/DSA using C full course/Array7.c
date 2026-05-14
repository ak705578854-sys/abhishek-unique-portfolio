#include <stdio.h>
int main()
{
    int a[5], i, first;
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter No:");
        scanf("%d", &a[i]);
    }
    printf("\nOriginal Array is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    first = a[0];
    for (i = 0; i < 5; i++)
        a[i]=a[i+1];
    a[4] = first;
    printf("\nModified Araay is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    return 0;
}