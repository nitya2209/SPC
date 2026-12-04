Write a program to input any number from user and check whether the given number is positive, negative or zero.

Input Format

Each test case contains a number.
Output Format

Print positive or negative or zero based on condition.
Sample Input

10
Sample Output

positive

Program:
#include <stdio.h>
int main() {
    int num;
    // Read the number from the user
    scanf("%d", &num);
    // Check if the number is positive, negative, or zero
    if (num > 0) {
        printf("positive");
    } else if (num < 0) {
        printf("negative");
    } else {
        printf("zero");
    }
    return 0;
