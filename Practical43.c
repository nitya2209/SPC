Problem Statement

A year is a leap year if it is divisible by 4 but not divisible by 100, OR if it is divisible by 400. For example, 2024 and 2000 are leap years, but 1900 is not.

Write a C program that reads a year and prints whether it is a leap year or not using an if-else statement.

Input Format

A single integer Y representing the year.

Output Format

Print Leap Year if Y is a leap year, otherwise print Not a Leap Year.

Constraints

1 ≤ Y ≤ 9999
Sample Input

2024
Sample Output

Leap Year
Explanation: 2024 is divisible by 4 and not divisible by 100, so it is a leap year.

  
  Program:
#include <stdio.h>
int main() {
    int Y;
    // Read the year Y
    if (scanf("%d", &Y) != 1) {
        return 0;
    }
    // Check leap year conditions using an if-else statement:
    // A year is a leap year if (divisible by 4 AND not divisible by 100) OR (divisible by 400)
    if ((Y % 4 == 0 && Y % 100 != 0) || (Y % 400 == 0)) {
        printf("Leap Year\n");
    } else {
        printf("Not a Leap Year\n");
    }
    return 0;
}
