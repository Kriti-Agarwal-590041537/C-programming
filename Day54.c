#include <stdio.h>

int main()
{
    int n, x;
    int total, leftSum, rightSum;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    total = n * (n + 1) / 2;

    for(x = 1; x <= n; x++)
    {
        leftSum = x * (x + 1) / 2;
        rightSum = total - (x * (x - 1) / 2);

        if(leftSum == rightSum)
        {
            printf("%d", x);
            return 0;
        }
    }

    printf("-1");

    return 0;
}