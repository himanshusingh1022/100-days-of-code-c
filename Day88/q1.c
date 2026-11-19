/*
Q138: Print all enum names and integer values using a loop.
*/

#include <stdio.h>

typedef enum {
    APPLE,
    BANANA,
    CHERRY,
    DATES,
    ELDERBERRY
} Fruit;

int main() {
    const char *fruit_names[] = {
        "APPLE", "BANANA", "CHERRY", "DATES", "ELDERBERRY"
    };
    int total = 5;

    printf("Enum Names and Values:\n");
    for (int i = 0; i < total; i++) {
        printf("%s = %d\n", fruit_names[i], i);
    }

    return 0;
}
