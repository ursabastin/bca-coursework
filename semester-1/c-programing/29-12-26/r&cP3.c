#include <stdio.h>

int main() {
    int n, r, c;
    char ch = 'A';                      // <-- CHANGE 1: char 'A' instead of int num = 1
    printf("Enter lines: ");
    scanf("%d", &n);

    for (r = n; r >= 1; r--) {          // <-- CHANGE 2: count DOWN (4, 3, 2, 1) so rows shrink!
        for (c = 1; c <= r; c++) {      // SAME inner loop as P1 & P2!
            printf("%c\t", ch);         // %c for char (prints 'A', 'B', 'C'...)
            ch++;                       // 'A' -> 'B' -> 'C' -> 'D'...
        }
        printf("\n");                   // SAME new line!
    }
    return 0;
}
