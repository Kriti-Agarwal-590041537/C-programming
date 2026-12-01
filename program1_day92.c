/*Q142: Store details of 5 students in an array of structures and print all.


Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student students[5];


    printf("Enter details for 5 students:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        
        printf("Enter Name: ");
        scanf(" %[^\n]", students[i].name); 
        
        printf("Enter Roll Number: ");
        scanf("%d", &students[i].roll);
        
        printf("Enter Marks: ");
        scanf("%f", &students[i].marks);
    }

    
    printf("\n--------------------------------------------------\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("--------------------------------------------------\n");
    
    for (int i = 0; i < 5; i++) {
        printf("%-10d %-25s %-10.2f\n", students[i].roll, students[i].name, students[i].marks);
    }
    printf("--------------------------------------------------\n");

    return 0;
}
