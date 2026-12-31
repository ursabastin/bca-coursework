#include <stdio.h>

// Continuous Test 2 — Q2: Add two matrices using separate accept, display & add functions

void accept(int a[10][10], int rows, int cols);
void display(int a[10][10], int rows, int cols);
void add(int a[10][10], int b[10][10], int sum[10][10], int rows, int cols);

int main() {
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols;

    printf("Enter rows and columns of matrices: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of Matrix A:\n");
    accept(a, rows, cols);

    printf("Enter elements of Matrix B:\n");
    accept(b, rows, cols);

    add(a, b, sum, rows, cols);

    printf("\nMatrix A:\n");
    display(a, rows, cols);

    printf("\nMatrix B:\n");
    display(b, rows, cols);

    printf("\nSum of Matrices (A + B):\n");
    display(sum, rows, cols);

    return 0;
}

void accept(int a[10][10], int rows, int cols) {
    int r, c;
    for (r = 0; r < rows; r++)
        for (c = 0; c < cols; c++)
            scanf("%d", &a[r][c]);
}

void display(int a[10][10], int rows, int cols) {
    int r, c;
    for (r = 0; r < rows; r++) {
        for (c = 0; c < cols; c++)
            printf("%d\t", a[r][c]);
        printf("\n");
    }
}

void add(int a[10][10], int b[10][10], int sum[10][10], int rows, int cols) {
    int r, c;
    for (r = 0; r < rows; r++)
        for (c = 0; c < cols; c++)
            sum[r][c] = a[r][c] + b[r][c];  // Add matching boxes!
}
