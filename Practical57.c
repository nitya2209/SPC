An array has N integers. Every element appears exactly twice except one, which appears once. Write a C program that finds the element that appears once, using the XOR operator. Your solution should use a single pass and no extra array for counting.

Input Format: The first line contains N (odd). The second line contains N space-separated integers.

Output Format: The element that appears exactly once.

Constraints: 1 ≤ N ≤ 999 (N is odd); −10^5 ≤ ea
  
    ch element ≤ 10^5

Sample Input

5
2 3 5 3 2
Sample Output

5
Explanation: x ^ x = 0 and x ^ 0 = x, and XOR can be done in any order. So 2 ^ 3 ^ 5 ^ 3 ^ 2 = (2 ^ 2) ^ (3 ^ 3) ^ 5 = 0 ^ 0 ^ 5 = 5


  Program:
#include <stdio.h>
int main() {
    int N;
    long long unique = 0;
    // Read N
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    // Read N integers and find the unique element using XOR in a single pass
    for (int i = 0; i < N; i++) {
        long long num;
        scanf("%lld", &num);
        unique ^= num; // XOR each number cumulatively
    }
    // Print the unique element that appears only once
    printf("%lld\n", unique);
    return 0;
}
