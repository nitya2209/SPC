Write a C program that reads an integer N and prints a right-angled triangle using stars (*).

The first row must contain one star. Each subsequent row must contain one more star than the previous row. The last row must contain N stars.

Sample input
5
Sample output
*
**
***
****
*****

Program:
#include <stdio.h>
int main() {
    int n;
    // Read the integer N from standard input
    if (scanf("%d", &n) != 1) return 0;
    // Loop through each row from 1 to N
    for (int i = 1; i <= n; i++) {
        // Print 'i' stars for the i-th row
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        // Move to the next line after completing the row
        printf("\n");
    }
    return 0;
}
