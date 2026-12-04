Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal
Program:
#include <stdio.h>
int main() {
    int n;
    // Read the 4-digit number
    scanf("%d", &n);
    int original = n;
    int d1 = n / 1000;          // Thousands digit
    int d2 = (n / 100) % 10;    // Hundreds digit
    int d3 = (n / 10) % 10;     // Tens digit
    int d4 = n % 10;            // Units digit
    // Construct the reversed number
    i
