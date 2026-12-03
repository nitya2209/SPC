An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

 

Input Format:

A single non-negative integer U, the units consumed.

 

Output Format:

Print two lines:

Energy Charge = Rs <amount>

Total Bill = Rs <amount>

 

Constraints:

0 <= U <= 10^5

 

Sample Input:

250

 

Sample Output:

Energy Charge = Rs 1700

Total Bill = Rs 1750

 

Explanation:

First 100 units cost 100 x 5 = 500. The next 100 units cost 100 x 7 = 700. The remaining 50 units cost 50 x 10 = 500. Energy charge = 1700, and with Rs 50 meter charge the total is Rs 1750.


Program:
  #include <stdio.h>
int main() {
    long long U;
    long long energy_charge = 0;
    long long total_bill = 0;
    // Read the units consumed
    if (scanf("%lld", &U) != 1) {
        return 0;
    }
    // Calculate energy charge using an else-if ladder based on slabs
    if (U <= 100) {
        energy_charge = U * 5;
    } 
    else if (U <= 200) {
        // First 100 units at Rs 5, remaining units up to 200 at Rs 7
        energy_charge = (100 * 5) + (U - 100) * 7;
    } 
    else if (U <= 300) {
        // First 100 at Rs 5, next 100 at Rs 7, remaining units up to 300 at Rs 10
        energy_charge = (100 * 5) + (100 * 7) + (U - 200) * 10;
    } 
    else {
        // First 100 at Rs 5, next 100 at Rs 7, next 100 at Rs 10, and above 300 at Rs 12
        energy_charge = (100 * 5) + (100 * 7) + (100 * 10) + (U - 300) * 12;
    }
    // Add the fixed meter charge of Rs 50
    total_bill = energy_charge + 50;
    // Print the output in the exact required format
    printf("Energy Charge = Rs %lld\n", energy_charge);
    printf("Total Bill = Rs %lld\n", total_bill);
    return 0;
}
