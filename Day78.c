#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch;
    int vowels = 0, consonants = 0;

    // Open file in read mode
    fp = fopen("info.txt", "r");

    if(fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Read file character by character
    while((ch = fgetc(fp)) != EOF)
    {
        ch = tolower(ch);

        if(isalpha(ch))
        {
            if(ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    fclose(fp);

    printf("Total vowels = %d\n", vowels);
    printf("Total consonants = %d\n", consonants);

    return 0;
}