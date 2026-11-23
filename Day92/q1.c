/*
Q142: Store details of 5 students in an array of structures and print all.
*/

#include <stdio.h>

typedef struct {
    char name[100];
    int roll_no;
    float marks;
} Student;

int main() {
    Student students[5];

    printf("Enter details of 5 students:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("  Name: ");
        scanf("%s", students[i].name);
        printf("  Roll No: ");
        scanf("%d", &students[i].roll_no);
        printf("  Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n--- All Student Records ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Name: %-15s Roll No: %-5d Marks: %.2f\n",
               students[i].name, students[i].roll_no, students[i].marks);
    }

    return 0;
}
