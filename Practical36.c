The digital root of a number is found by repeatedly adding its digits until a single-digit number remains. Read a non-negative integer n and use a do-while loop to compute the digital root. Also print how many rounds of digit-summing were performed. If n is already a single digit, at least one round is still performed (because a do-while loop runs at least once).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print two lines:

Digital Root = <value>

Rounds = <count>

 

Constraints:

0 <= n <= 10^18

 

Sample Input:

9875

 

Sample Output:

Digital Root = 2

Rounds = 3

 

Explanation:

Round 1: 9+8+7+5 = 29. Round 2: 2+9 = 11. Round 3: 1+1 = 2. The result 2 is a single digit, so the digital root is 2 after 3 rounds.

  Program:
  #include <stdio.h>
int main() {
    long long n;
    int rounds = 0;
    // Read the input number
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    // Use a do-while loop to repeatedly sum digits until a single digit remains
    do {
        long long sum = 0;
        long long temp = n;
        // Sum the digits of the current number
        while (temp > 0) {
            sum += temp % 10;
            temp /= 10;
        }
        n = sum;       // Update n to be the new sum
        rounds++;      // Increment the round counter
    } while (n >= 10); // Continue if n is still 2 or more digits
    // Print the output in the exact required format
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}

