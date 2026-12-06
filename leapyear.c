#include <stdio.h>

int main() {
    int year;

    // Input the year from the user
    printf("Enter a year: ");
    scanf("%d", &year);

    (year % 400 == 0) ? printf("It is leap year.\n" ):
    (year % 100 == 0 ) ? printf("It is not a leap year\n"):
    (year % 4 == 0) ? printf("It is a leap year.\n"): printf("It is not a leap year.\n");

    return 0;
}