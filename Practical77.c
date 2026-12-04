Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
Program:
#include <stdio.h>
int main() {
    int n;
    // Read the 4-digit number
    scanf("%d", &n);
    int d1 = n / 1000;          // Thousands digit
    int d2 = (n / 100) % 10;    // Hundreds digit
    int d3 = (n / 10) % 10;     // Tens digit
    int d4 = n % 10;            // Units digit
    // Construct the reversed number
    in
