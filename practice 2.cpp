#include <stdio.h>
#include <stdlib.h> // Required for abs() function

int main() {
    int a, b; // Declare two integer variables
    int difference; // Declare a variable to store the difference

    // Prompt the user to enter the first number
    printf("Enter the first integer: ");
    // Read the first integer from the user
    scanf("%d", &a);

    // Prompt the user to enter the second number
    printf("Enter the second integer: ");
    // Read the second integer from the user
    scanf("%d", &b);

    // Calculate the absolute difference between a and b
    difference = abs(a - b);

    // Print the result
    printf("The absolute difference between %d and %d is: %d\n", a, b, difference);

    return 0; // Indicate successful program execution
}
