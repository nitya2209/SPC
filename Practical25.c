Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

A single line of text.
Output Format

Four lines, exactly in this form:
Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>
Constraints

1 ≤ length of line ≤ 200
Sample Input

Hello World 2026
Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
  Program:
#include <stdio.h>
#include <ctype.h>
int main() {
    char str[205];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    // Read a line of text (including spaces) up to 200 characters
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
            char ch = tolower(str[i]); // Treat uppercase and lowercase the same
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else if (ch >= 'a' && ch <= 'z') {
                consonants++;
            } else if (isdigit(ch)) {
                digits++;
            } else if (isspace(str[i])) {
                spaces++;
            }
            // Ignore all other characters automatically
        }
    }
    // Print output in the exact required format
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    return 0;
}
