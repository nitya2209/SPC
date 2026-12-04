Write a program to calculate the sum of the first n terms of the below series using for loop

s = 1 + 2  + 3  + 4 + 5 + ………..

Input Format

Each test case will contains a single integer N where n >= 1.
Output Format

For each input case, calculate and print the sum of the first n terms of the series.
Sample Input

4
Sample Output

10
Program:
#include <stdio.h>
int main() {
    int n, i;
    long long sum = 0; // Using long long to prevent potential overflow for larger values of n
    // Read the integer n from the input
    scanf("%d", &n);
    // Calculate the sum of the first n terms using a for loop
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    // Print the calculated sum
    printf("%lld", sum);
    return 0;
}
