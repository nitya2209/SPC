A college is selecting students for the next round of a coding contest. Write a C program that reads:

Problems solved: an integer from 0 to 5.
Total completion time: a positive integer in minutes.
Penalty count: a non-negative integer.
Apply the following rules:

Problems solved

Additional conditions

Result

5

Time ≤ 90 minutes and penalties = 0

Direct finalist

5

Any other valid time or penalty count

Qualified

4

Time ≤ 120 minutes and penalties ≤ 2

Qualified

4

Either condition fails

Waitlisted

3

Penalties = 0

Waitlisted

3

Penalties > 0

Not qualified

0–2

Any valid time and penalties

Not qualified

Print Invalid input if any value is outside its permitted range.

Sample input

Problems solved: 4

Completion time: 115

Penalties: 2

Expected output

Qualified

Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c

Program:
#include <stdio.h>
int main() {
    int problems;
    int time_taken;
    int penalties;
    // Read input values
    if (scanf("%d %d %d", &problems, &time_taken, &penalties) != 3) {
        return 0;
    }
    // Validate inputs based on constraints and permitted ranges
    // Problems solved: 0 to 5
    // Total completion time: positive integer (> 0)
    // Penalty count: non-negative integer (>= 0)
    if (problems < 0 || problems > 5 || time_taken <= 0 || penalties < 0) {
        printf("Invalid input\n");
        return 0;
    }
    // Apply the selection rules using conditional statements
    if (problems == 5) {
        if (time_taken <= 90 && penalties == 0) {
            printf("Direct finalist\n");
        } else {
            printf("Qualified\n");
        }
    } 
    else if (problems == 4) {
        if (time_taken <= 120 && penalties <= 2) {
            printf("Qualified\n");
        } else {
            printf("Waitlisted\n");
        }
    } 
    else if (problems == 3) {
        if (penalties == 0) {
            printf("Waitlisted\n");
        } else {
            printf("Not qualified\n");
        }
    } 
    else { // problems >= 0 && problems <= 2
        printf("Not qualified\n");
    }
    return 0;
}
