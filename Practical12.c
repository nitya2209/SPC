A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:



145
Sample Output:



Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.
Program:
#include <stdio.h>
// Function to calculate the factorial of a digit d
int factorial(int d) {
    int fact = 1;
    for (int i = 1; i <= d; i++) {
        fact *= i;
    }
    return fact;
}
// Function to check if n is a Strong number
int isStrong(int n) {
    int temp = n;
    int sum = 0;
    while (temp > 0) {
        int digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    }
    if (sum == n) {
        return 1; // It is a Strong number
    } else {
        return 0; // Not a Strong number
    }
}
int main() {
    int n;
    // Read a single integer n
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    // Check if the number is strong and print the result
    if (isStrong(n)) {
        printf("Strong\n");
    } else {
        printf("Not Strong\n");
    }
    return 0;
}
