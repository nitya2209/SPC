Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW
Program:
#include <stdio.h>
#include <string.h>
// Function to reverse a portion of the string from index start to end
void reverse(char str[], int start, int end) {
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}
int main() {
    char str[205];
    // Read a line of text (including spaces) up to 200 characters
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Remove trailing newline character if present
        size_t len = strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
            len--;
        }
        int start = 0;
        for (int i = 0; i <= len; i++) {
            // When we find a space or the end of the string, we reverse the current word
            if (str[i] == ' ' || str[i] == '\0') {
                reverse(str, start, i - 1);
                start = i + 1; // Move to the start of the next word
            }
        }
        // Print the final modified sentence
        printf("%s\n", str);
    }
    return 0;
}
