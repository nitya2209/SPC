Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Third line: an integer K.
Output Format

A single line with the rotated array, elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
0 ≤ K ≤ 1000
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
2
Sample Output

3 4 5 1 2
Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.
Program:
#include <stdio.h>
int main() {
    int n, k;
    // Read N
    if (scanf("%d", &n) != 1) return 0;
    int arr[105];
    // Read N integers into the array
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Read K
    scanf("%d", &k);
    // Handle cases where K is larger than N
    k = k % n;
    // Print the rotated array
    for (int i = 0; i < n; i++) {
        // Use modular arithmetic to shift elements to the left by K positions
        printf("%d", arr[(i + k) % n]);
        // Print a space between elements, but not after the last element
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
