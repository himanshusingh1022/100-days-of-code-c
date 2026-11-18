/*
Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
*/

#include <stdio.h>

typedef enum {
    ADMIN,
    USER,
    GUEST
} Role;

void displayMessage(Role role) {
    switch (role) {
        case ADMIN: printf("Welcome, Admin! You have full access.\n");         break;
        case USER:  printf("Welcome, User! You have limited access.\n");       break;
        case GUEST: printf("Welcome, Guest! You have read-only access.\n");    break;
        default:    printf("Unknown role.\n");
    }
}

int main() {
    int input;
    printf("Enter role (0=ADMIN, 1=USER, 2=GUEST): ");
    scanf("%d", &input);

    Role role = (Role)input;
    displayMessage(role);

    return 0;
}
