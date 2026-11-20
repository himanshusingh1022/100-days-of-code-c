/*
Q139: Show that enums store integers by printing assigned values.
*/

#include <stdio.h>

typedef enum {
    LOW = 1,
    MEDIUM = 5,
    HIGH = 10,
    CRITICAL = 100
} Priority;

int main() {
    Priority p1 = LOW;
    Priority p2 = MEDIUM;
    Priority p3 = HIGH;
    Priority p4 = CRITICAL;

    printf("LOW      = %d\n", p1);
    printf("MEDIUM   = %d\n", p2);
    printf("HIGH     = %d\n", p3);
    printf("CRITICAL = %d\n", p4);

    // Demonstrating that enums are integers
    int val = HIGH;
    printf("\nHIGH as integer: %d\n", val);
    printf("Size of enum: %zu bytes\n", sizeof(Priority));

    return 0;
}
