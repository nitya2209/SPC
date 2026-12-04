Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

Input Format

Each test case contains 1 character.
Output Format

Print lower or UPPER as per input.
Sample Input

a
Sample Output

lower
Program:
#include <stdio.h>
int main() {
    char c;
    // Read a single character from the user
    scanf("%c", &c);
    // Check if the character is lowercase or uppercase
    if (c >= 'a' && c <= 'z') {
        printf("lower");
    } else if (c >= 'A' && c <= 'Z') {
        printf("UPPER");
    }
    return 0;
}
