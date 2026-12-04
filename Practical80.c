Write a program to find the sum of the first and last digit of a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print sum of the first and last digit of the number
Sample Input

1234
Sample Output

5
Program:
#include <stdio.h>
int main() {
    int n;
    // Read the 4-digit number
    scanf("%d", &n);
    // Extract the first digit (thousands place)
    int first_digit = n / 1000;
    // Extract the last digit (units place)
    int last_digit = n % 10;
    // Calculate the sum
    int sum = first_digit + last_digit;
    // Pr
