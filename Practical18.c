Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".

Input format

Line 1: two integers R1 and C1.

Next R1 lines: C1 integers each (matrix A).

Next line: two integers R2 and C2.

Next R2 lines: C2 integers each (matrix B).

Output format

If C1 = R2, print the R1 × C2 product matrix, each row on a new line, elements separated by a single space.

Otherwise print: Multiplication not possible

Constraints

1 ≤ R1, C1, R2, C2 ≤ 10
-100 ≤ element ≤ 100
Sample input

2 2
1 2
3 4
2 2
5 6
7 8
Sample output

19 22
43 50
Explanation

Row 1 × Column 1: 1×5 + 2×7 = 19. Row 1 × Column 2: 1×6 + 2×8 = 22. Row 2 × Column 1: 3×5 + 4×7 = 43. Row 2 × Column 2: 3×6 + 4×8 = 50.

Program:
#include <stdio.h>
int main() {
    int R1, C1, R2, C2;
    // Read dimensions of Matrix A
    if (scanf("%d %d", &R1, &C1) != 2) return 0;
    int A[10][10];
    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C1; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    // Read dimensions of Matrix B
    scanf("%d %d", &R2, &C2);
    int B[10][10];
    for (int i = 0; i < R2; i++) {
        for (int j = 0; j < C2; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    // Check if matrix multiplication is possible
    if (C1 != R2) {
        printf("Multiplication not possible\n");
        return 0;
    }
    int C[10][10] = {0}; // Initialize product matrix with 0
    // Perform matrix multiplication
    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C2; j++) {
            for (int k = 0; k < C1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    // Print the result matrix
    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C2; j++) {
            printf("%d", C[i][j]);
            if (j < C2 - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
