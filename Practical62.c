A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

Start from the top-left position with the number 1.
Move from left to right along the topmost available row.
Move downward along the rightmost available column.
Move from right to left along the bottommost available row.
Move upward along the leftmost available column.
Continue filling the remaining inner layers until all positions are occupied.
Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format
A single positive integer N.

Output Format
Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints
1 ≤ N ≤ 20


Program:
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int matrix[20][20];
    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int num = 1;
    // Fill the matrix in spiral order
    while (top <= bottom && left <= right) {
        // 1. Move from left to right along the topmost available row
        for (int i = left; i <= right; i++) {
            matrix[top][i] = num++;
        }
        top++;
        // 2. Move downward along the rightmost available column
        for (int i = top; i <= bottom; i++) {
            matrix[i][right] = num++;
        }
        right--;
        // 3. Move from right to left along the bottommost available row
        if (top <= bottom) {
            for (int i = right; i >= left; i--) {
                matrix[bottom][i] = num++;
            }
            bottom--;
        }
        // 4. Move upward along the leftmost available column
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                matrix[i][left] = num++;
            }
            left++;
        }
    }
    // Print the matrix without leading or trailing spaces per row
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", matrix[i][j]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
