A mathematical pattern generator needs to produce a number triangle in which every row forms a palindrome.

Write a C program that accepts a positive integer N and prints N rows.

For each row i, print integers from i down to 1, followed by integers from 2 up to i. Do not print spaces between the numbers.

For example, row 4 must contain 4321234.

Input Format
A single integer N, representing the number of rows.

Output Format
Print exactly N rows of the palindromic number triangle, starting from the first character of each line.

Constraints
1 ≤ N ≤ 9


Program:
#include <stdio.h>
int main() {
    int N;
    // Read the positive integer N
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    // Outer loop for each row from 1 to N
    for (int i = 1; i <= N; i++) {
        // 1. Print integers from i down to 1
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }
        // 2. Print integers from 2 up to i
        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }
        // Move to the next line after completing each row
        printf("\n");
    }
    return 0;
}
