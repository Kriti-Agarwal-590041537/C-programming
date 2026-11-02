#include <stdio.h>

int main()
{
    int n, x, i, ceil = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the sorted array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value of x: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(arr[i] >= x)
        {
            ceil = i;
            break;
        }
    }

    printf("%d", ceil);

    return 0;
}