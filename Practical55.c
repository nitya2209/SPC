Write a C program that reads an integer N and prints whether it is Even or Odd. You must use the bitwise AND operator (&). Do not use the % operator.

Input Format: A single integer N.

Output Format: Print Even or Odd.

Constraints: −10^9 ≤ N ≤ 2 × 10^9

Sample Input

7
Sample Output

Odd
Explanation: 7 in binary is 0111. The last bit (LSB) is 1, so 7 & 1 = 1 and the number is odd. An even number always has 0 as its last bit.
  Program:
#include <stdio.h>
int main() {
    long long N;
    // Read the input integer N
    if (scanf("%lld", &N) != 1) {
        return 0;
    }
    // Check if the least significant bit is 1 using bitwise AND (&)
    // For negative numbers in C, the remainder operator (%) handles signs differently,
    // but bitwise AND works reliably on the binary representation of integers.
    if ((N & 1) != 0) {
        printf("Odd\n");
    } else {
        printf("Even\n");
    }
    return 0;
}
