Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.
Output Format

Print vowel or consonant as per input.
Sample Input

a
Sample Output

vowel
Program:
#include <stdio.h>
int main() {
    char ch;
    // Read a single character from the user
    scanf("%c", &ch);
    // Check if the character is a vowel (both lowercase and uppercase)
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        printf("vowel");
    } else {
        printf("consonant");
    }
    return 0;
}
