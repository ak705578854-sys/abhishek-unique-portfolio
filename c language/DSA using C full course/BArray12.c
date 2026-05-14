#include <stdio.h>
int main()
{
    int a[5], i, search, found = 0, first, last, mid;
    
    // Input array elements (in descending order)
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter No:");
        scanf("%d", &a[i]);
    }
    
    // Display the array
    printf("\nArray is:");
    for (i = 0; i < 5; i++)
        printf("%d\t", a[i]);
    
    // Input the element to search
    printf("\nEnter element to search:");
    scanf("%d", &search);
    
    // Binary Search for Descending Order Array
    first = 0;
    last = 4;
    
    while (first <= last)
    {
        mid = (first + last) / 2;
        
        if (a[mid] == search)
        {
            found = 1;
            printf("\nElement %d found at position %d", search, mid + 1);
            break;
        }
        else if (a[mid] > search)
        {
            // In descending order, if target is smaller, go right
            first = mid + 1;
        }
        else
        {
            // In descending order, if target is larger, go left
            last = mid - 1;
        }
    }
    
    if (found == 0)
    {
        printf("\nElement %d not found in the array", search);
    }
    
    return 0;
}
