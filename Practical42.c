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


Program:
#include <stdio.h>
int main() {
    long long a, b;
    // Read the two integers a and b
    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }
    // 1. Check whether they have opposite signs using the bitwise XOR operator
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }
    // 2. Swap the two numbers using XOR
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    // Print the swapped values in the required format
    printf("After Swap: a = %lld, b = %lld\n", a, b);
    return 0;
}
