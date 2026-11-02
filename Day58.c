#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int nums[n], answer[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    int product = 1;

    for(i = 0; i < n; i++)
    {
        product *= nums[i];
    }

    for(i = 0; i < n; i++)
    {
        if(nums[i] != 0)
            answer[i] = product / nums[i];
        else
        {
            answer[i] = 1;
            for(int j = 0; j < n; j++)
            {
                if(j != i)
                    answer[i] *= nums[j];
            }
        }
    }

    printf("Answer array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d", answer[i]);

        if(i < n - 1)
            printf(", ");
    }

    return 0;
}