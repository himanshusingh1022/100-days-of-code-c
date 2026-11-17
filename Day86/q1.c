/*
Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
*/

#include <stdio.h>

typedef enum {
    ADD = 1,
    SUBTRACT,
    MULTIPLY
} MenuChoice;

int main() {
    int a, b, choice;
    printf("Menu:\n1. Add\n2. Subtract\n3. Multiply\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    MenuChoice op = (MenuChoice)choice;
    switch (op) {
        case ADD:      printf("Result: %d\n", a + b); break;
        case SUBTRACT: printf("Result: %d\n", a - b); break;
        case MULTIPLY: printf("Result: %d\n", a * b); break;
        default:       printf("Invalid choice.\n");
    }

    return 0;
}
