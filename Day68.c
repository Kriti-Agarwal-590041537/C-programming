#include <stdio.h>

int main()
{
    int n, i, sum = 0, expectedSum, missing;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    expectedSum = n * (n + 1) / 2;

    missing = expectedSum - sum;

    printf("Missing number = %d", missing);

    return 0;
}