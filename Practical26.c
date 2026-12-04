/* Electricity Bill Calculator
A state electricity board charges domestic customers based on how many units they consume in a month. Write a C program that reads the number of units consumed (a non-negative integer) and calculates the bill using the following slabs:

Units consumed		Rate
First 100 units		Rs. 3.50 per unit
Next 100 units (101-200)	Rs. 4.50 per unit
Next 100 units (201-300)	Rs. 5.50 per unit
Above 300 units		Rs. 6.50 per unit

Additionally, a flat meter rent of Rs. 50 is added to every bill, and if the total amount (before meter rent) exceeds Rs. 1000, a surcharge of 10% is applied on that amount.

Print the final bill amount rounded to 2 decimal places. Print Invalid input if units consumed is negative.

Sample Input
units = 250

Sample Output
Bill = 1232.50

Explanation
First 100 units = 100 * 3.50 = 350
Next 100 units = 100 * 4.50 = 450
Remaining 50 units = 50 * 5.50 = 275
Total = 350 + 450 + 275 = 1075
Since 1075 > 1000, surcharge = 10% of 1075 = 107.5
Total with surcharge = 1075 + 107.5 = 1182.5
Final bill with meter rent = 1182.5 + 50 = 1232.5

Wait, recompute properly in code, don't trust my head math above, I always mess up the surcharge step by hand. */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int units;
    scanf("%d", &units);

    if (units < 0) {
        printf("Invalid input\n");
        return 0;
    }

    float amount = 0.0;

    if (units <= 100) {
        amount = units * 3.50;
    } else if (units <= 200) {
        amount = 100 * 3.50 + (units - 100) * 4.50;
    } else if (units <= 300) {
        amount = 100 * 3.50 + 100 * 4.50 + (units - 200) * 5.50;
    } else {
        amount = 100 * 3.50 + 100 * 4.50 + 100 * 5.50 + (units - 300) * 6.50;
    }

    if (amount > 1000) {
        amount = amount + amount * 0.10;
    }

    amount = amount + 50;

    printf("Bill = %.2f\n", amount);

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}