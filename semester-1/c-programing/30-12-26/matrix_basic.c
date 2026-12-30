#include <stdio.h>

// 1. DECLARATIONS (3 simple worker functions!)
void accept(int a[10][10], int rows, int cols);
void display(int a[10][10], int rows, int cols);
void rowSum(int a[10][10], int rows, int cols);

int main() {
    int a[10][10];                      // A grid up to 10 rows x 10 cols
    int rows, cols;

    printf("Enter rows and columns (e.g. 2 3): ");
    scanf("%d %d", &rows, &cols);

    printf("Enter %d numbers:\n", rows * cols);
    accept(a, rows, cols);              // 2. CALLS
    display(a, rows, cols);
    rowSum(a, rows, cols);

    return 0;
}

// 3. DEFINITIONS — notice the EXACT SAME nested r & c loops you already know!

void accept(int a[10][10], int rows, int cols) {
    int r, c;
    for (r = 0; r < rows; r++) {        // Outer: Row 0, 1, ...
        for (c = 0; c < cols; c++) {    // Inner: Col 0, 1, ...
            scanf("%d", &a[r][c]);      // Store number into box [r][c]
        }
    }
}

void display(int a[10][10], int rows, int cols) {
    int r, c;
    printf("\nYour Matrix:\n");
    for (r = 0; r < rows; r++) {
        for (c = 0; c < cols; c++) {
            printf("%d\t", a[r][c]);    // Print box [r][c] with Tab
        }
        printf("\n");                   // Next line after finishing a row!
    }
}

void rowSum(int a[10][10], int rows, int cols) {
    int r, c, sum;
    for (r = 0; r < rows; r++) {
        sum = 0;                        // Reset sum to 0 for each new row!
        for (c = 0; c < cols; c++) {
            sum = sum + a[r][c];
        }
        printf("Sum of Row %d = %d\n", r + 1, sum);
    }
}
