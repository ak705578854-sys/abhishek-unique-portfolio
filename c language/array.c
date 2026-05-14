#include <stdio.h>
int main()
{
    int a[5], temp, i, j;
    printf("Enter 5 element:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
        for (j = i + 1; j < 5; j++)
            if (a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
    printf("sorted array (descending):\n");
    for (i = 0; i < 5; i++)
        printf("%d", a[i]);
    return 0;
}