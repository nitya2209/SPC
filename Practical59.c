Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.

Input Format: Two space-separated integers N and K.

Output Format: Three lines: Set: X, Clear: Y and Toggle: Z.

Constraints: 0 ≤ N ≤ 10^9; 0 ≤ K ≤ 30

Sample Input

10 2
Sample Output

Set: 14
Clear: 10
Toggle: 14
Explanation: 10 is 1010 and the mask 1 << 2 is 0100. Set: 1010 | 0100 = 1110 (14). Clear: 1010 & ~0100 = 1010 (10), since bit 2 was already 0. Toggle: 1010 ^ 0100 = 1110 (14).

  Program:
#include <stdio.h>
int main() {
    long long N;
    int K;
    // Read the two space-separated integers N and K
    if (scanf("%lld %d", &N, &K) != 2) {
        return 0;
    }
    // Create the mask using (1 << K)
    long long mask = 1LL << K;
    // 1. Set bit K to 1 using bitwise OR (|)
    long long set_val = N | mask;
    // 2. Clear bit K to 0 using bitwise AND (&) with the negation of the mask (~mask)
    long long clear_val = N & ~mask;
    // 3. Toggle bit K using bitwise XOR (^)
    long long toggle_val = N ^ mask;
    // Print the results in the required format
    printf("Set: %lld\n", set_val);
    printf("Clear: %lld\n", clear_val);
    printf("Toggle: %lld\n", toggle_val);
    return 0;
}
