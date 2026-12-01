/*Q143: Find and print the student with the highest marks.


Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    int n;
    scanf("%d", &n);

    struct Student s[n];
    int topper_index = 0;

    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", s[i].name, &s[i].roll_no, &s[i].marks);
        if (s[i].marks > s[topper_index].marks) {
            topper_index = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", s[topper_index].name, s[topper_index].marks);

    return 0;
}
