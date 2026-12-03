Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

A single word of lowercase English letters.
Output Format

The most frequent character and its frequency, separated by a space.
Constraints

1 ≤ length of word ≤ 1000
The word contains only 'a' to 'z'.
Sample Input

programming
Sample Output

g 2
Explanation: g, r and m each appear twice; g comes first alphabetically.


C


1
#include <stdio.h>
2
#include <string.h>
3
int main() {
4
    char word[1005];
5
    // Read the input word
6
    if (scanf("%s", word) != 1) return 0;
7
    // Frequency array of size 26 for letters 'a' through 'z'
8
    int freq[26] = {0};
9
    // Count the frequency of each character
10
    for (int i = 0; word[i] != '\0'; i++) {
11
        freq[word[i] - 'a']++;
12
    }
13
    int max_freq = 0;
14
    char most_frequent = 'a';
15
    // Find the character with the highest frequency.
16
    // By iterating from 0 to 25 ('a' to 'z'), if there's a tie, 
17
    // the one that comes first alphabetically is automatically chosen.
18
    for (int i = 0; i < 26; i++) {
19
        if (freq[i] > max_freq) {
20
            max_freq = freq[i];
21
            most_frequent = i + 'a';
22
        }
23
    }
24
    // Print the result
25
    printf("%c %d\n", most_frequent, max_freq);
26
    return 0;
27
}
 
Test cases arrow_drop_down
pass Test case 1
pass Hidden test case 2
pass Hidden test case 3

Program:
#include <stdio.h>
#include <string.h>
int main() {
    char word[1005];
    // Read the input word
    if (scanf("%s", word) != 1) return 0;
    // Frequency array of size 26 for letters 'a' through 'z'
    int freq[26] = {0};
    // Count the frequency of each character
    for (int i = 0; word[i] != '\0'; i++) {
        freq[word[i] - 'a']++;
    }
    int max_freq = 0;
    char most_frequent = 'a';
    // Find the character with the highest frequency.
    // By iterating from 0 to 25 ('a' to 'z'), if there's a tie, 
    // the one that comes first alphabetically is automatically chosen.
    for (int i = 0; i < 26; i++) {
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            most_frequent = i + 'a';
        }
    }
    // Print the result
    printf("%c %d\n", most_frequent, max_freq);
    return 0;
}
