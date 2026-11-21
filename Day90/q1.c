/*
Q140: Define a struct with enum Gender and print person's gender.
*/

#include <stdio.h>

typedef enum {
    MALE,
    FEMALE,
    OTHER
} Gender;

typedef struct {
    char name[100];
    int age;
    Gender gender;
} Person;

int main() {
    Person p;
    int g;

    printf("Enter name: ");
    scanf("%s", p.name);
    printf("Enter age: ");
    scanf("%d", &p.age);
    printf("Enter gender (0=MALE, 1=FEMALE, 2=OTHER): ");
    scanf("%d", &g);
    p.gender = (Gender)g;

    printf("\nPerson Details:\n");
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    printf("Gender: ");
    switch (p.gender) {
        case MALE:   printf("Male\n");   break;
        case FEMALE: printf("Female\n"); break;
        case OTHER:  printf("Other\n");  break;
    }

    return 0;
}
