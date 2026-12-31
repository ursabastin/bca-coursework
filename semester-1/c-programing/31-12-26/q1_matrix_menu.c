#include <stdio.h>

// Continuous Test 2 — Q1: Menu-driven program on a Square Matrix (n x n)
// a) Symmetric   b) Trace (sum of diagonal)   c) Upper Triangular

void accept(int a[10][10], int n);
void display(int a[10][10], int n);
void checkSymmetric(int a[10][10], int n);
void displayTrace(int a[10][10], int n);
void checkUpperTriangular(int a[10][10], int n);

int main() {
    int a[10][10], n, choice;

    printf("Enter size of square matrix (n for n x n): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n * n);
    accept(a, n);
    display(a, n);

    do {
        printf("\n--- Square Matrix Menu ---\n");
        printf("1. Check if Symmetric\n");
        printf("2. Display Trace (Sum of Diagonal)\n");
        printf("3. Check if Upper Triangular\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: checkSymmetric(a, n); break;
            case 2: displayTrace(a, n); break;
            case 3: checkUpperTriangular(a, n); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}

void accept(int a[10][10], int n) {
    int r, c;
    for (r = 0; r < n; r++)
        for (c = 0; c < n; c++)
            scanf("%d", &a[r][c]);
}

void display(int a[10][10], int n) {
    int r, c;
    printf("\nMatrix:\n");
    for (r = 0; r < n; r++) {
        for (c = 0; c < n; c++)
            printf("%d\t", a[r][c]);
        printf("\n");
    }
}

void checkSymmetric(int a[10][10], int n) {
    int r, c, flag = 1;                 // Assume YES (1)
    for (r = 0; r < n; r++) {
        for (c = 0; c < n; c++) {
            if (a[r][c] != a[c][r]) {   // Mirror twin doesn't match!
                flag = 0;
                break;
            }
        }
    }
    if (flag == 1) printf("Matrix IS Symmetric.\n");
    else           printf("Matrix is NOT Symmetric.\n");
}

void displayTrace(int a[10][10], int n) {
    int i, trace = 0;
    for (i = 0; i < n; i++) {
        trace = trace + a[i][i];        // Main diagonal: r == c
    }
    printf("Trace (Sum of diagonal elements) = %d\n", trace);
}

void checkUpperTriangular(int a[10][10], int n) {
    int r, c, flag = 1;                 // Assume YES (1)
    for (r = 0; r < n; r++) {
        for (c = 0; c < n; c++) {
            if (r > c && a[r][c] != 0) {// Below diagonal (r > c) must be 0!
                flag = 0;
                break;
            }
        }
    }
    if (flag == 1) printf("Matrix IS Upper Triangular.\n");
    else           printf("Matrix is NOT Upper Triangular.\n");
}
