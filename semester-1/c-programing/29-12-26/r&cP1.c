#include <stdio.h>

int main() {
    int n, r, c;
    printf("Enter lines: ");
    scanf("%d", &n);

    for (r = 1; r <= n; r++) {          // Outer loop: Row 1, 2, 3, 4
        for (c = 1; c <= r; c++) {      // Inner loop: prints 1 up to r
            printf("%d\t", c);          // Prints c (restarts at 1 each line!)
        }
        printf("\n");                   // Done with this row -> next line
    }
    return 0;
}