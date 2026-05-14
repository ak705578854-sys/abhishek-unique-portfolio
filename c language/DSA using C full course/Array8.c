#include <stdio.h>
int main()
{
    int a[5], i, first, n, j;
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter No:");
        scanf("%d", &a[i]);
    }
    printf("\nOriginal Array is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    printf("\nHow many positions You want to shift:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        first = a[0];
        for (j = 0; j < 5; j++)
            a[j] = a[j + 1];
        a[4] = first;
    }
    printf("\nModified Araay is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    return 0;
}