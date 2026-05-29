#include <stdio.h>

int main() {
    int num;

    // Taking input from the user
    printf("Enter an integer number: ");
    scanf("%d", &num);

    // Checking the condition using modulo operator
    if (num % 2 == 0) {
        printf("%d is an Even number.\n", num);
    } else {
        printf("%d is an Odd number.\n", num);
    }

    return 0;
}