An ATM allows at most 3 attempts to enter the correct PIN. Read the correct PIN, followed by the PINs the user enters. Using a do-while loop, keep reading entered PINs until either the correct PIN is entered or 3 attempts have been used. Stop reading as soon as one of these happens.

 

Input Format:

The first line contains the correct PIN P.

The second line contains the PINs entered by the user, separated by spaces (at least as many as are needed: the loop stops at the correct PIN or after 3 attempts).

 

Output Format:

If the correct PIN is entered, print:

Access Granted in <k> attempt(s)

Otherwise print:

Card Blocked

 

Constraints:

1000 <= P <= 9999

Each entered PIN is a 4-digit integer

 

Sample Input:

4321

1234 4321

 

Sample Output:

Access Granted in 2 attempt(s)

 

Explanation:

Attempt 1: 1234 is wrong, so the loop continues. Attempt 2: 4321 matches, so the loop stops and access is granted in 2 attempts.


  Program:
  #include <stdio.h>
int main() {
    int correct_pin, entered_pin;
    int attempts = 0;
    int success = 0;
    // Read the correct PIN
    if (scanf("%d", &correct_pin) != 1) {
        return 0;
    }
    // Use a do-while loop to read up to 3 attempts
    do {
        if (scanf("%d", &entered_pin) != 1) {
            break;
        }
        attempts++;
        // Check if the entered PIN matches the correct PIN
        if (entered_pin == correct_pin) {
            success = 1;
            break;
        }
    } while (attempts < 3);
    // Print the final result according to the output format
    if (success) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
    return 0;
}
