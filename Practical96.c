Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31

Program:
#include <stdio.h>
int main() {
    int month;
    // Read the month number (1-12)
    scanf("%d", &month);
    // Determine the number of days based on the month
    switch(month) {
        case 1:  // January
        case 3:  // March
        case 5:  // May
        case 7:  // July
        case 8:  // August
        case 10: // October
        case 12: // December
           
