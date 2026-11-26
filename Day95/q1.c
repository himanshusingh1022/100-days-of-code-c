/*
Q145: Return a structure containing top student's details from a function.
*/

#include <stdio.h>

typedef struct {
    char name[100];
    int roll_no;
    float marks;
} Student;

Student getTopStudent(Student arr[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].marks > arr[top].marks) {
            top = i;
        }
    }
    return arr[top];
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    Student students[n];
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("  Name: ");
        scanf("%s", students[i].name);
        printf("  Roll No: ");
        scanf("%d", &students[i].roll_no);
        printf("  Marks: ");
        scanf("%f", &students[i].marks);
    }

    Student top = getTopStudent(students, n);
    printf("\nTop Student:\n");
    printf("Name    : %s\n", top.name);
    printf("Roll No : %d\n", top.roll_no);
    printf("Marks   : %.2f\n", top.marks);

    return 0;
}
