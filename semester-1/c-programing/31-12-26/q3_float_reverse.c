#include <stdio.h>

// Continuous Test 2 — Q3: Declare 10 predefined float values & display in reverse order

int main() {
    float arr[10] = {1.5, 2.5, 3.2, 4.8, 5.1, 6.4, 7.7, 8.9, 9.3, 10.6};
    int i;

    printf("Float array in reverse order:\n");
    for (i = 9; i >= 0; i--) {          // Start from last index (9) down to 0!
        printf("%.2f\n", arr[i]);
    }

    return 0;
}
