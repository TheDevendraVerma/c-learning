#include <stdio.h>

int main() {
    int num1, num2;

    // Asking user for input
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Comparing the numbers using if-else
    if (num1 > num2) {
        printf("%d is the larger number.\n", num1);
    } 
    else if (num2 > num1) {
        printf("%d is the larger number.\n", num2);
    } 
    else {
        printf("Both numbers are equal.\n");
    }

    return 0;
}