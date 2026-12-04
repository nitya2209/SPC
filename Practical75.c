Write a program to show how to read and write decimal values from user.

﻿Input Format:

Each test case contains 3 real numbers separated by space.
Output Format:

Print the 3 real numbers separated by space upto 2 decimal places.
Sample Input

14.5 3.14 2.75
Sample Output

14.50 3.14 2.75

  Program:
#include <stdio.h>
int main() {
    double num1, num2, num3;
    // Read 3 real numbers separated by space
    scanf("%lf %lf %lf", &num1, &num2, &num3);
    // Print the 3 real numbers formatted to 2 decimal places
    printf("%.2f %.2f %.2f", num1, num2, num3);
    return 0;
}
