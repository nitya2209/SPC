\*Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:



100 500
Sample Output:



153 370 371 407
Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.*/
Program:
#include <stdio.h>
#include <math.h>
int isArmstrong(int n) {
    int original = n;
    int temp = n;
    int count = 0;
    int sum = 0;
    // Count number of digits
    while (temp > 0) {
        count++;
        temp /= 10;
    }
    temp = n;
    // Calculate sum of digits each raised to the power of count
    while (temp > 0) {
        int digit = temp % 10;
        int p = 1;
        for (int i = 0; i < count; i++) {
            p *= digit;
        }
        sum += p;
        temp /= 10;
    }
    if (sum == original) {
        return 1;
    } else {
        return 0;
    }
}
int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }
    int found = 0;
    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            if (found > 0) {
                printf(" ");
            }
            printf("%d", i);
            found++;
        }
    }
    // If no Armstrong number was found in the range, print -1
    if (found == 0) {
        printf("-1");
    }
    printf("\n");
    return 0;
}
