A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

The top and bottom rows contain only the digit 1.
The upper half increases the boundary digit from 1 to N.
The lower half decreases the boundary digit from N - 1 to 1.
Only the two boundary positions of each row contain digits.
All other positions must contain the character 0.
The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format
A single integer N.

Output Format
Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints
2 ≤ N ≤ 9

Program:
#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int total_rows = 2 * n - 1;
    for (int i = 0; i < total_rows; i++) {
        // Determine the current digit to display at the boundaries
        int current_digit;
        if (i < n) {
            current_digit = i + 1; // Upper half: 1 to N
        } else {
            current_digit = 2 * n - 1 - i; // Lower half: N-1 down to 1
        }
        // Calculate the column positions of the two boundaries
        // For row i, left and right indices based on absolute distance from the center row (n - 1)
        int dist = abs(i - (n - 1));
        int left_col = dist;
        int right_col = total_rows - 1 - dist;
        // Print the row of length (2N - 1)
        for (int j = 0; j < total_rows; j++) {
            if (j == left_col || j == right_col) {
                printf("%d", current_digit);
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}
