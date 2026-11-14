/*
Q133: Create an enum for months and print how many days each month has.
*/

#include <stdio.h>

typedef enum {
    JANUARY = 1, FEBRUARY, MARCH, APRIL,
    MAY, JUNE, JULY, AUGUST,
    SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
} Month;

int main() {
    const char *month_names[] = {
        "", "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };
    int days_in_month[] = {
        0, 31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    for (int m = JANUARY; m <= DECEMBER; m++) {
        printf("%s: %d days\n", month_names[m], days_in_month[m]);
    }

    return 0;
}
