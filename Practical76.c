Write a program that reads in 4 single digits and convert them into a single decimal integer.

Input

Input will contain 4 single digits separated by spaces. 
Output

For each input case, convert the single digits into a single decimal integer. 
Sample Input

2 7 5 9
Sample Output

2759
Program:
#include <stdio.h>
int main() {
    int d1, d2, d3, d4;
    // Read 4 single digits separated by spaces
    scanf("%d %d %d %d", &d1, &d2, &d3, &d4);
    // Combine the digits into a single decimal integer
    int result = (d1 * 1000) + (d2 * 100) + (d3 * 10) + d4;
    // Print the result
    printf("%d", result);
    return 0;
}
