You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

First line: an integer N.
Second line: N space-separated integers in non-decreasing order.
Output Format

First line: the number of unique elements K.
Second line: the K unique elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
1 1 2 2 2 3 4
Sample Output

4
1 2 3 4
Program:
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int arr[105];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    // k keeps track of the number of unique elements
    int k = 1;
    for (int i = 1; i < n; i++) {
        // If the current element is not equal to the last unique element found
        if (arr[i] != arr[k - 1]) {
            arr[k] = arr[i];
            k++;
        }
    }
    // Print the count of unique elements
    printf("%d\n", k);
    // Print the unique elements separated by single spaces
    for (int i = 0; i < k; i++) {
        printf("%d", arr[i]);
        if (i < k - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
