#include <stdio.h>

int main() {
    int i, temp, d, sum;

    printf("Armstrong numbers between 1 and 500:\n");

    for (i = 1; i <= 500; i++) {        // Outer loop: test every number 1..500
        temp = i;                       // Copy i so /10 doesn't destroy original i!
        sum = 0;                        // Reset sum to 0 for each new number

        while (temp > 0) {              // Inner loop: peel digits one by one
            d = temp % 10;              // Grab LAST digit (153 % 10 -> 3)
            sum = sum + (d * d * d);    // Cube it and add to sum
            temp = temp / 10;           // Delete LAST digit (153 / 10 -> 15)
        }

        if (sum == i) {                 // Does sum of cubes match original i?
            printf("%d\n", i);          // Output: 1, 153, 370, 371, 407
        }
    }
    return 0;
}
