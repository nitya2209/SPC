Write a program to calculate the amount using compound interest .

Input Format

Each test case contains three floating numbers denoting principle amount, rate and time.
Output Format

Print the amount upto 1(one) decimal point as shown below.
Sample Input

1000 5 2
Sample output

1102.5
Program:
#include <stdio.h>
#include <math.h>
int main() {
    double principal, rate, time, amount;
    // Read principal amount, rate, and time
    scanf("%lf %lf %lf", &principal, &rate, &time);
    // Calculate compound interest amount: A = P * (1 + R/100)^t
    amount = principal * pow((1 + rate / 100), time);
    // Print the amount up to 1 decimal place
    printf("%.1f", amount);
    return 0;
}
