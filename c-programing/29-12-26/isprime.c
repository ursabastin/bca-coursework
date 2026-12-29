#include <stdio.h>

int isPrime(int n);                     // 1. DECLARATION (tells main: "this worker exists!")

int main() {
    int count = 0;                      // Counts how many primes we have printed so far
    int num = 2;                        // Start checking from 2 (1 is not prime)

    printf("First 10 prime numbers:\n");

    while (count < 10) {                // Keep going until we find 10 primes
        if (isPrime(num) == 1) {        // 2. FUNCTION CALL (ask worker: "is num prime?")
            printf("%d ", num);
            count++;                    // Found one more prime!
        }
        num++;                          // Check the next number (2 -> 3 -> 4 -> 5...)
    }

    printf("\n");
    return 0;
}

// 3. DEFINITION (the worker's actual job!)
int isPrime(int n) {
    int i;
    if (n <= 1) return 0;               // 0 and 1 are NOT prime -> return 0 (NO)

    for (i = 2; i < n; i++) {           // Try dividing n by 2, 3, ..., n-1
        if (n % i == 0) {               // Divided cleanly with 0 leftover?
            return 0;                   // Found a divider -> NOT prime -> return 0 (NO)!
        }
    }
    return 1;                           // No divider found -> IT IS PRIME -> return 1 (YES)!
}
