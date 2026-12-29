#include <stdio.h>

int main() {
    int n, r, c, num = 1;               // <-- CHANGE 1: added num = 1 (outside loops, never resets!)
    printf("Enter lines: ");
    scanf("%d", &n);

    for (r = 1; r <= n; r++) {          // SAME outer loop as P1
        for (c = 1; c <= r; c++) {      // SAME inner loop as P1
            printf("%d\t", num);        // <-- CHANGE 2: print num instead of c
            num++;                      // <-- CHANGE 3: keep counting 1, 2, 3, 4...
        }
        printf("\n");                   // SAME new line as P1
    }
    return 0;
}
