/*
Q144: Write a function that accepts a structure as parameter and prints its members.
*/

#include <stdio.h>

typedef struct {
    char name[100];
    int roll_no;
    float marks;
} Student;

void printStudent(Student s) {
    printf("Name    : %s\n", s.name);
    printf("Roll No : %d\n", s.roll_no);
    printf("Marks   : %.2f\n", s.marks);
}

int main() {
    Student s;

    printf("Enter student name: ");
    scanf("%s", s.name);
    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent Details:\n");
    printStudent(s);

    return 0;
}
