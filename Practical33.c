Write a C program that reads N integers into an array and prints the sum of all elements and their average.

Input Format

First line: an integer N, the number of elements.
Second line: N space-separated integers.
Output Format

First line: the sum of the elements.
Second line: the average, printed with exactly 2 digits after the decimal point.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
10 20 30 40 50
Sample Output

150
30.00
Explanation: 10+20+30+40+50 = 150 and 150/5 = 30.00.
Program:
#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int arr[105];
    long long sum = 0; // Use long long to prevent potential overflow for large arrays/values
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    // Calculate average using double for decimal precision
    double average = (double)sum / n;
    // Print the sum on the first line
    printf("%lld\n", sum);
    // Print the average with exactly 2 digits after the decimal point
    printf("%.2f\n", average);
    return 0;
}
