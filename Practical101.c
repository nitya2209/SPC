Write a program to calculate the multiplication table of a number n up to m.

Input

Each test case will contains two integers ( n and m) where n is the number whose table is to calculate and m is the limit. n >=1 and m >=1
Output

Print the multiplication table of the number. One value per line.
Sample Input

2  5
Sample Output

2
4
6
8
10

Program:
#include <stdio.h>
int main() {
    int n, m, i;
    // Read the two integers n and m from the input
    scanf("%d %d", &n, &m);
    // Loop from 1 to m to print the multiplication table
    for (i = 1; i <= m; i++) {
        printf("%d\n", n * i);
    }
    return 0;
}
