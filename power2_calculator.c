#include <stdio.h>

// Function prototype
unsigned long power2(unsigned int n);

int main() {
    unsigned int n;  // Exponent is assumed to be positive, so use unsigned int

    while (1) {
        // Ask user to input an exponent
        printf("Enter the exponent: ");
        scanf("%u", &n);

        if (n == 0) {

            printf("2^0 = 1\n");
            printf("Ending program now, bye bye! <3\n");
            break;
        }

        // Calculate and display the power of 2 using logarithmic recursion
        printf("2^%u = %lu\n", n, power2(n));
    }

    return 0;
}

// Function to compute 2^n in O(log n) using recursion
unsigned long power2(unsigned int n) {
    if (n == 0) 
        return 1; // Base case for when the user inputs 0, answer will be 1.

    unsigned long halfPower = power2(n / 2); // Recursive call

    if (n % 2 == 0) {
        return halfPower * halfPower;  // If even: (2^(n/2))^2
    } 
    else {
        return halfPower * halfPower * 2;  // If odd: (2^((n-1)/2))^2 * 2
    }
}
