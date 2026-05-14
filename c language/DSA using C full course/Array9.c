#include <stdio.h>
int main()
{
    int a[5], i, last;
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter No:");
        scanf("%d", &a[i]);
    }
    printf("\nOriginal Array is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    last= a[4];
    for (i = 3; i >=0; i--)
    a[i+1]=a[i];
    a[0] = last;
    printf("\nModified Araay is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    return 0;
}