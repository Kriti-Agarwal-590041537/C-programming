#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int age;

    // Open file in write mode
    fp = fopen("info.txt", "w");

    if(fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    // Take user input
    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    // Write data into the file
    fprintf(fp, "Name: %s\nAge: %d", name, age);

    // Close the file
    fclose(fp);

    printf("Data successfully saved to info.txt!");

    return 0;
}