#include <stdio.h>

int main() {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number); // Reads and stores the user input

    // True if number is perfectly divisible by 2
    if (number % 2 == 0) {
        printf("%d is even.\n", number);
    } else {
        printf("%d is sa  odd.\n", number);
    }

    return 0;
}
