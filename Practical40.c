Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.

 

Input Format:

A single positive integer N.

 

Output Format:

Print two lines:

Even Sum = <sum>

Odd Sum = <sum>

 

Constraints:

1 <= N <= 10^5

 

Sample Input:

10

 

Sample Output:

Even Sum = 30

Odd Sum = 25

 

Explanation:

Even numbers 2 + 4 + 6 + 8 + 10 = 30. Odd numbers 1 + 3 + 5 + 7 + 9 = 25.


  Program:
#include <stdio.h>
int main() {
    int N;
    long long even_sum = 0;
    long long odd_sum = 0;
    // Read the positive integer N
    if (scanf("%d", &N) != 1) {
        return 0;
    }
    // Use a single for loop from 1 to N to calculate both sums
    for (int i = 1; i <= N; i++) {
        if (i % 2 == 0) {
            even_sum += i; // Add to even sum if i is even
        } else {
            odd_sum += i;  // Add to odd sum if i is odd
        }
    }
    // Print the output in the exact required format
    printf("Even Sum = %lld\n", even_sum);
    printf("Odd Sum = %lld\n", odd_sum);
    return 0;
}
