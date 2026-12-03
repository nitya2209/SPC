Write a C program that reads an integer N and prints whether it is Even or Odd. You must use the bitwise AND operator (&). Do not use the % operator.

Input Format: A single integer N.

Output Format: Print Even or Odd.

Constraints: −10^9 ≤ N ≤ 2 × 10^9

Sample Input

7
Sample Output

Odd
Explanation: 7 in binary is 0111. The last bit (LSB) is 1, so 7 & 1 = 1 and the number is odd. An even number always has 0 as its last bit.
Program:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    if(n%2==0){
        printf("Even");
    }
    else{
        printf("Odd");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
