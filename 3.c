#include <stdio.h>
#include <stdlib.h> // For exit()

int main() {
    int number;

    // Prompt the user for input
    printf("Enter an integer: ");

    // Validate input
    if (scanf("%d", &number) != 1) {
        printf("Invalid input. Please enter a valid integer.\n");
        return 1; // Exit with error code
    }

    // Check if the number is even
    if (number % 2 == 0) {
        printf("%d is an Even number.\n", number);
    } else {
        printf("%d is NOT an Even number (it is Odd).\n", number);
    }

    return 0; // Successful execution
}
