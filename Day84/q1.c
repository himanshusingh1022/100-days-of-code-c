/*
Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>

typedef enum {
    SUCCESS,
    FAILURE,
    TIMEOUT
} Status;

void printStatus(Status s) {
    switch (s) {
        case SUCCESS: printf("Operation was successful.\n"); break;
        case FAILURE: printf("Operation failed.\n");        break;
        case TIMEOUT: printf("Operation timed out.\n");     break;
        default:      printf("Unknown status.\n");
    }
}

int main() {
    int input;
    printf("Enter status (0=SUCCESS, 1=FAILURE, 2=TIMEOUT): ");
    scanf("%d", &input);

    Status s = (Status)input;
    printStatus(s);

    return 0;
}
