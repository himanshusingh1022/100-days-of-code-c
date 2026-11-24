/*
Q143: Find and print the student with the highest marks.
*/

#include <stdio.h>

typedef struct {
    char name[100];
    int roll_no;
    float marks;
} Student;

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

    int top = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[top].marks) {
            top = i;
        }
    }

    printf("\nTop Student:\n");
    printf("Name    : %s\n", students[top].name);
    printf("Roll No : %d\n", students[top].roll_no);
    printf("Marks   : %.2f\n", students[top].marks);

    return 0;
}
