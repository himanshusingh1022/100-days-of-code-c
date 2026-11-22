/*
Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/

#include <stdio.h>

typedef struct {
    char name[100];
    int roll_no;
    float marks;
} Student;

int main() {
    Student s;

    printf("Enter student name: ");
    scanf("%s", s.name);
    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);
    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nStudent Details:\n");
    printf("Name    : %s\n", s.name);
    printf("Roll No : %d\n", s.roll_no);
    printf("Marks   : %.2f\n", s.marks);

    return 0;
}
