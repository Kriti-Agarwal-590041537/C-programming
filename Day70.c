#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[200];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Convert first character to uppercase
    str[0] = toupper(str[0]);

    // Convert remaining characters to lowercase
    for(i = 1; str[i] != '\0'; i++)
    {
        str[i] = tolower(str[i]);
    }

    printf("Sentence case: %s", str);

    return 0;
}