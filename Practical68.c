Write a C program that accepts an integer N and prints a triangular binary pattern using alternating 0s and 1s.

The pattern must follow these rules:

The pattern contains exactly N rows.
The first row contains one digit, the second row contains two digits, and so on.
Odd-numbered rows must start with 1.
Even-numbered rows must start with 0.
Within each row, digits must alternate between 0 and 1.
Print digits without spaces, with each row on a new line.
For example, if N = 5, the output should be:

1
01
101
0101
10101
2. Input Format
A single integer N, representing the number of rows.

3. Output Format
Print N rows of an alternating binary triangle pattern.

4. Constraints
1 ≤ N ≤ 20

5. Sample Input and Output
Sample Test Case 1

Input:

3
Output:

1
01
101


  Program:

  #include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++) {
        // Determine the starting digit for the current row:
        // Odd rows start with 1, Even rows start with 0
        int start_val = (i % 2 != 0) ? 1 : 0;
        for (int j = 0; j < i; j++) {
            // Alternate between 0 and 1 for each column in the row
            printf("%d", (start_val + j) % 2);
        }
        printf("\n");
    }
    return 0;
}
