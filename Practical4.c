Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Third line: an integer K.
Output Format

A single line with the rotated array, elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
0 ≤ K ≤ 1000
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
2
Sample Output

3 4 5 1 2
Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.

Program:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,k;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d", &k);
    for(int i=0;i<n;i++){
printf("%d ",a[(i+k)%n]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
