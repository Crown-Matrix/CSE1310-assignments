// Daniel Sandoval, 1002360364
#include <stdio.h>


int isLeapYear(int year) {
    return (year % 400 == 0) || ((year & 3) == 0 && year % 100 != 0);
}

int main (void) {

    printf("Please enter a year : ");

    int user_year;

    scanf("%d", &user_year);

    printf("%d is ", user_year);

    if (!isLeapYear(user_year)) {
        printf("not ");
    }

    printf("a leap year\n");
}