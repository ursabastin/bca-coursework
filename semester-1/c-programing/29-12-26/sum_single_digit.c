#include <stdio.h>

int main() {
    int n, d, sum;
    printf("Enter any number (e.g. 6534): ");
    scanf("%d", &n);

    do {
        sum = 0;                        // Reset basket for this round
        printf("%d ---> ", n);          // Show each step (6534 ---> 18 ---> 9)

        while (n > 0) {                 // SAME Digit Peeler as armstrong.c!
            d = n % 10;                 // Grab last digit
            sum = sum + d;              // Add digit (NO cube here, just + d!)
            n = n / 10;                 // Delete last digit
        }

        n = sum;                        // New number is the sum (6534 becomes 18!)
    } while (n > 9);                    // Still more than 1 digit? Repeat!

    printf("%d\n", n);                  // Final single digit!
    return 0;
}
