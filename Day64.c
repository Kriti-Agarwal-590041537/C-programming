#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int i, j, k;
    int count, maxLength = 0;
    int repeat;

    printf("Enter a string: ");
    scanf("%s", s);

    int n = strlen(s);

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = i; j < n; j++)
        {
            repeat = 0;

            for(k = i; k < j; k++)
            {
                if(s[j] == s[k])
                {
                    repeat = 1;
                    break;
                }
            }

            if(repeat == 1)
                break;

            count++;
        }

        if(count > maxLength)
            maxLength = count;
    }

    printf("Length = %d", maxLength);

    return 0;
}