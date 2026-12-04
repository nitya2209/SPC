Write a program to determine whether the character is a capital letter, a small case letter, a digit or a special symbol.

The following table shows the range of ASCII values for various characters.



Input Format:

Each test case will contain a character c.
Output Format:

print 
“UPPER CASE” for uppercase characters OR
“lower case” for lowercase characters OR
“Digit” for digits OR
“Special character” for special characters 
Sample Input 1

A
Sample Output 1

UPPER CASE 
Sample Input 2

!
Sample Output 2

Special character


Program:
#include <stdio.h>
int main() {
    char c;
    // Read a single character from user
    scanf("%c", &c);
    // Check if the character is an uppercase letter (A-Z: 65 to 90)
    if (c >= 'A' && c <= 'Z') {
        printf("UPPER CASE");
    }
    // Check if the character is a lowercase letter (a-z: 97 to 122)
    else if (c >= 'a' && c <= 'z') {
        printf("lower case");
    }
    // Check if the character is a digit (0-9: 48 to 57)
    else
