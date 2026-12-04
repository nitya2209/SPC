Given 3 integers, the task to check whether a triangle can be formed from the given integers.

The triangle can be formed if the sum of two sides is greater than the third side.

Input Format

Each test case contains 3 numbers a ,b and c (three sides of the triangle), separated by spaces.
Output Format

Print “Valid” for valid triangle and “Not Valid” otherwise.
Sample Input

10 20 30
Sample Output

Not Valid
Program:
#include <stdio.h>
int main() {
    int a, b, c;
    // Read the three sides of the triangle
    scanf("%d %d %d", &a, &b, &c);
    // A triangle is valid if the sum of any two sides is greater than the third side
    if ((a + b > c) && (a + c > b) && (b + c > a)) {
        printf("Valid");
    } else {
        printf("Not Valid");
    }
    return 0;
}
