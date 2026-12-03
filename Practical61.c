Read two integers a and b. Swap their values using only the arithmetic operators + and - (do not use a third variable). Print the values before and after swapping.

 

Input Format:

A single line containing two space-separated integers a and b.

 

Output Format:

Print two lines:

Before: a = <a>, b = <b>

After: a = <a>, b = <b>

 

Constraints:

-10^6 <= a, b <= 10^6

 

Sample Input:

5 9

 

Sample Output:

Before: a = 5, b = 9

After: a = 9, b = 5

 

Explanation:

a = 5 + 9 = 14, then b = 14 - 9 = 5, then a = 14 - 5 = 9. The values are now swapped: a = 9 and b = 5.




  Program:

C


1
#include <stdio.h>
2
int main() {
3
    long long a, b;
4
    // Read two space-separated integers a and b
5
    if (scanf("%lld %lld", &a, &b) != 2) {
6
        return 0;
7
    }
8
    // Print values before swapping
9
    printf("Before: a = %lld, b = %lld\n", a, b);
10
    // Swap values using only arithmetic operators + and - without a third variable
11
    a = a + b;
12
    b = a - b;
13
    a = a - b;
14
    // Print values after swapping
15
    printf("After: a = %lld, b = %lld\n", a, b);
16
    return 0;
17
}
