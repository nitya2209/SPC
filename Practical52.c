Write a C program that reads a non-negative integer N and prints the number of set bits (1s) in its binary form. Use bitwise operators; do not convert the number to a string.

Input Format: A single non-negative integer N.

Output Format: A single integer, the count of set bits.

Constraints: 0 ≤ N ≤ 10^9

Sample Input

13
Sample Output

3
Explanation: 13 in binary is 1101, which has three 1s. Each step of n = n & (n − 1) removes the lowest set bit: 1101 → 1100 → 1000 → 0000, taking 3 steps.

Program:
#include <stdio.h>
int main() {
    long long N;
    int count = 0;
    // Read the non-negative integer N
    if (scanf("%lld", &N) != 1) {
        return 0;
    }
    // Brian Kernighan's Algorithm to count set bits
    while (N > 0) {
        N = N & (N - 1);
        count++;
    }
    // Print the total count of set bits
    printf("%d\n", count);
    return 0;
}
