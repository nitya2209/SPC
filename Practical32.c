Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
Program:
#include <stdio.h>
#include <limits.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int arr[105];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int first = INT_MIN;
    int second = INT_MIN;
    // Find the largest and second largest distinct elements
    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] < first) {
            second = arr[i];
        }
    }
    // If second was never updated (meaning all elements were equal or no second distinct exists)
    if (second == INT_MIN) {
        printf("-1\n");
    } else {
        printf("%d\n", second);
    }
    return 0;
}
