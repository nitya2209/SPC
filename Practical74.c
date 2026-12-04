Write a program to show how to read and write character values from user.

﻿Input Format:

Each test case contains 3 characters separated by space.
Output Format:

Print the 3 characters separated by space.
Sample Input

a b c
Sample Output

a b c
Program:
#include <stdio.h>
int main() {
    char ch1, ch2, ch3;
    // Read 3 characters separated by space (the leading space in " %c" skips any leftover whitespace/newlines)
    scanf(" %c %c %c", &ch1, &ch2, &ch3);
    // Print the 3 characters separated by space
    printf("%c %c %c", ch1, ch2, ch3);
    return 0;
}
