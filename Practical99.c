Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.

Input Format:

<number 1> <operator> <number 2>
Output Format

Print the output of the expression given up to 2 decimal points.
Sample Input

10 + 20
Sample Output

30.00
Program:
#include <stdio.h>
int main() {
    double num1, num2;
    char op;
    // Read input in the format: <number 1> <operator> <number 2>
    scanf("%lf %c %lf", &num1, &op, &num2);
    // Perform operation using switch case based on the operator
    switch(op) {
        case '+':
            printf("%.2lf", num1 + num2);
            break;
        case '-':
            printf("%.2lf", num1 - num2);
            break;
        case '*':
       
