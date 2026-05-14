#include <stdio.h>
int main()
{
    int a[10], i, j, flag, key, mid, pos;
    printf("\nEnter Array Elements:");
    for (i = 0; i < 10; i++)
    {
        printf("\nEnter no.:");
        scanf("%d", &a[i]);
    }
    printf("\nEnter No. to Search:");
    scanf("%d", &key);
     //Binary Search for Ascending Order Array
    i = 0;
    j = 9;
    flag = 0;
    while (i <= j)
    {
        mid = (i + j) / 2;
        if (a[mid == key])
        {
            flag = 1;
            pos = mid + 1;
            break;
        }
        if (a[mid] > key)
            j = mid - 1;
        if (a[mid] < key)
            i = mid + 1;
    }
    if (flag == 1)
        printf("\nElement found at %d position.", pos);
    else
        printf("Element not found");
}