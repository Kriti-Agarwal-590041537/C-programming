#include <stdio.h>

int main()
{
    FILE *fp;
    char text[200];

    // Open existing file in append mode
    fp = fopen("info.txt", "a");

    if(fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Take new line from user
    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    // Append text to file
    fprintf(fp, "%s", text);

    // Close file
    fclose(fp);

    printf("Text successfully appended to the file!");

    return 0;
}