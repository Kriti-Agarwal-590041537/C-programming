/*Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.


Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/
#include <stdio.h>
#include <string.h>

enum Operation {
    ADD,
    SUBTRACT,
    MULTIPLY,
    INVALID
};

int main() {
    char opStr[20];
    int a, b;
    enum Operation choice;

    
    if (scanf("%s %d %d", opStr, &a, &b) != 3) {
        return 1;
    }

    
    if (strcmp(opStr, "ADD") == 0) {
        choice = ADD;
    } else if (strcmp(opStr, "SUBTRACT") == 0) {
        choice = SUBTRACT;
    } else if (strcmp(opStr, "MULTIPLY") == 0) {
        choice = MULTIPLY;
    } else {
        choice = INVALID;
    }

    
    switch (choice) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
        default:
            printf("Invalid Operation\n");
            break;
    }

    return 0;
}
