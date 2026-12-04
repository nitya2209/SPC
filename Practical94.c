Write a program to input a character from user and check whether the given character is alphabet or not.

Input Format

Each test case contains 1 character.
Output Format

Print yes or no as per input.
Sample Input

a
Sample Output

yes

Program:
#include <stdio.h>
int main() {
    char c;
    // Read a single character from the user
    scanf("%c", &c);
    // Check if the character is an uppercase or lowercase alphabet
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
        printf("yes");
    } else {
        printf("no");
    }
    return 0;
}
