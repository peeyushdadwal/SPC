/* Road Trip Fuel Cost Calculator
Write a C program that accepts the total distance to be travelled, the fuel cost per litre, the vehicle's average mileage (km per litre) and the toll charges, then calculates the total fuel cost and the overall trip cost (fuel cost plus toll charges).

1. Input Format
Four integers, each entered on its own prompt, in this order: total distance (km), fuel cost per litre, average mileage, toll charges.

2. Output Format
Print:
Total fuel cost: <value>
Total cost: <value>

3. Constraints
1 <= distance <= 100000
1 <= average <= 100
0 <= fuel cost, toll charges <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
300
100
15
50

Output:
Total fuel cost: 2000
Total cost: 2050
*/

#include <stdio.h>

int main () {

    int dist, cs, toll, av;
    printf("Enter total distance (km): ");
    scanf("%d", &dist);
    printf("Enter fuel cost per l: ");
    scanf("%d", &cs);
    printf("Enter avg : ");
    scanf("%d", &av);
    printf("Enter toll charges: ");
    scanf("%d", &toll);

    int fuel_cost = (dist/av) * cs;
    printf("Total fuel cost: %d\n", fuel_cost);
    printf("Total cost: %d\n", fuel_cost + toll);

}