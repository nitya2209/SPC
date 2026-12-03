Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

One line per distinct element: the element and its frequency, separated by a space.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
4 2 4 5 2 4 9
Sample Output

4 3
2 2
5 1
9 1
Program:
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int arr[105];
    int visited[105] = {0}; // Keeps track of counted elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // Iterate through the array to find frequencies in order of first appearance
    for (int i = 0; i < n; i++) {
        // If the element hasn't been counted yet
        if (!visited[i]) {
            int count = 1;
            for (int j = i + 1; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                    visited[j] = 1; // Mark duplicate occurrences as visited
                }
            }
            // Print the element and its frequency
            printf("%d %d\n", arr[i], count);
        }
    }
    return 0;
}
