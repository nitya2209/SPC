Read integers one at a time until a 0 is entered. The 0 is only a stop signal and is not part of the data. Using a do-while loop, find the count of numbers entered (excluding 0), their sum, and the maximum value. If the very first number is 0, there is no data.

 

Input Format:

A sequence of integers separated by spaces, ending with 0.

 

Output Format:

If at least one non-zero number was entered, print three lines:

Count = <count>

Sum = <sum>

Max = <maximum>

If the first number is 0, print:

No numbers entered

 

Constraints:

Each number is between -10^6 and 10^6

At most 1000 numbers before the 0

 

Sample Input:

4 9 -2 7 0

 

Sample Output:

Count = 4

Sum = 18

Max = 9

 

Explanation:

The numbers before 0 are 4, 9, -2 and 7. There are 4 of them, their sum is 18, and the largest is 9.

Program:
#include <stdio.h>
#include <limits.h>
int main() {
    int num;
    int count = 0;
    long long sum = 0;
    int max = INT_MIN;
    // Use a do-while loop to read integers until 0 is entered
    do {
        if (scanf("%d", &num) != 1) {
            break;
        }
        // If the number is 0, it's the stop signal
        if (num == 0) {
            break;
        }
        // Process the valid non-zero data
        count++;
        sum += num;
        // Track the maximum value
        if (count == 1 || num > max) {
            max = num;
        }
    } while (num != 0);
    // Output the results according to whether numbers were entered
    if (count == 0) {
        printf("No numbers entered\n");
    } else {
        printf("Count = %d\n", count);
        printf("Sum = %lld\n", sum);
        printf("Max = %d\n", max);
    }
    return 0;
}
