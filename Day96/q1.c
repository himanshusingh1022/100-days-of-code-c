/*
Q146: Create Employee structure with nested Date structure for joining date and print details.
*/

#include <stdio.h>

typedef struct {
    int day;
    int month;
    int year;
} Date;

typedef struct {
    char name[100];
    int emp_id;
    float salary;
    Date joining_date;
} Employee;

int main() {
    Employee emp;

    printf("Enter employee name: ");
    scanf("%s", emp.name);
    printf("Enter employee ID: ");
    scanf("%d", &emp.emp_id);
    printf("Enter salary: ");
    scanf("%f", &emp.salary);
    printf("Enter joining date (dd mm yyyy): ");
    scanf("%d %d %d", &emp.joining_date.day,
                      &emp.joining_date.month,
                      &emp.joining_date.year);

    printf("\nEmployee Details:\n");
    printf("Name        : %s\n", emp.name);
    printf("Employee ID : %d\n", emp.emp_id);
    printf("Salary      : %.2f\n", emp.salary);
    printf("Joining Date: %02d/%02d/%04d\n",
           emp.joining_date.day,
           emp.joining_date.month,
           emp.joining_date.year);

    return 0;
}
