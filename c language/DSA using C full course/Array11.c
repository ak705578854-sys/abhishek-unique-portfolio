#include <stdio.h>
int main()
{
    int a[5], i, search, found = 0;
    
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
    
    // Linear Search
    for (i = 0; i < 5; i++)
    {
        if (a[i] == search)
        {
            found = 1;
            printf("\nElement %d found at position %d", search, i + 1);
            break;
        }
    }
    
    if (found == 0)
    {
        printf("\nElement %d not found in the array", search);
    }
    
    return 0;
}
