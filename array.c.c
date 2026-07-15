#include <stdio.h>

int main()
{
    int n, i, x, count = 0, first = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == x)
        {
            count++;
            if(first == -1)
                first = i;
        }
    }

    if(count > 0)
    {
        printf("Number of occurrences = %d\n", count);
        printf("First occurrence position = %d\n", first + 1); // 1-based position
    }
    else
    {
        printf("Element not found in the array.\n");
    }

    return 0;
}
