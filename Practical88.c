Write a program to find the smallest of the three numbers.

Input Format

Each test case contains 3 numbers a, b and c, separated by a space where a, b and c are not equal and a, b and c are greater than equal to 0. 
Output Format

Print the smallest number.
Sample Input 1

10 20 30
Sample Output 1

10
Sample Input 2

8 10 7
Sample Output 2

7
Program:
#include <stdio.h>
int main() {
    int a, b, c;
    // Read the three numbers separated by spaces
    scanf("%d %d %d", &a, &b, &c);
    // Compare to find the smallest number
    if (a < b && a < c) {
        printf("%d", a);
    } else if (b < a && b < c) {
        printf("%d", b);
    } else {
        printf("%d", c);
    }
