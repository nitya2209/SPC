Write a program to check whether a number is divisible by 5 and 7 both or not.

Input Format

Each test case contains a number.
Output Format

Print yes or no based on condition.
Sample Input

10
Sample Output

no
Program:
#include <stdio.h>
int main() {
    int num;
    // Read the number from the user
    scanf("%d", &num);
    // Check if the number is divisible by both 5 and 7
    if (num % 5 == 0 && num % 7 == 0) {
        printf("yes");
    } else {
        printf("no");
    }
