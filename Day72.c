#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    // Open existing file in read mode
    fp = fopen("info.txt", "r");

    if(fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Read and print each line until EOF
    while(fgets(str, sizeof(str), fp) != NULL)
    {
        printf("%s", str);
    }

    // Close the file
    fclose(fp);

    return 0;
}