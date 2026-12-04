Write a C program to input number of days from user and convert it to years, weeks and days.

You can ignore the concept of leap year in this question.

Input Format

Each test case contains an integer denoting total number of days.
Output Format

Print the diameter years, weeks and days separated by space.
Sample Input

399
Sample Output

1 4 6

Program:
#include <stdio.h>
int main() {
    int total_days;
    // Read the total number of days
    scanf("%d", &total_days);
    // Assuming 1 year = 365 days and ignoring leap years
    int years = total_days / 365;
    int remaining_days = total_days % 365;
    int weeks = remaining_days / 7;
    int days = remaining_days % 7;
    // Print years, weeks, and days separated by a space
    printf("%d %d %d", years, weeks, days);
    return 
