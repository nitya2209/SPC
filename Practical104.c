Write a function factorial ( int n ) to calculate the factorial of a number.

          void factorial ( int n );

factorial ( int n ) will receive an integer n (where n >=0) as input and print the factorial of n.

Sample Input

4
Sample Output

24

Program:
void factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("%llu\n", fact);
}
