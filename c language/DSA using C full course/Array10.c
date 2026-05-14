#include <stdio.h>
int main()
{
    int a[5], i, last, n, j;
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter No:");
        scanf("%d", &a[i]);
    }
    printf("\nOriginal Array is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    printf("\nHow many positions you want to shift:");
    scanf("%d", &n);
    for (j = 1; j <=n; j++)
    {

        last = a[4];
        for (i = 3; i >= 0; i--)
            a[i + 1] = a[i];
        a[0] = last;
    }
    printf("\nModified Araay is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    return 0;
}