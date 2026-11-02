#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                printf("Repeated element = %d", arr[i]);
                return 0;
            }
        }
    }

    return 0;
}