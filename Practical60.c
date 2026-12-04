/* Calculate Discount, GST and Final Payable Amount
Write a C program that accepts a purchase amount and calculates the applicable discount, the amount after discount and the GST on it. If the purchase amount is 5000 or more, apply a 10%% discount; otherwise apply a 5%% discount. After the discount, add 18%% GST on the discounted amount.

1. Input Format
A single floating-point number: the purchase amount.

2. Output Format
Print, in order:
Purchase Amount: <value>
Discount Percentage: <value>
Discount Amount: <value>
Amount After Discount: <value>
GST: <value>
(all monetary values to 2 decimal places, except the discount percentage which is an integer)

3. Constraints
0 <= purchase amount <= 10^7

4. Sample Input and Output
Sample Test Case 1

Input:
3000

Output:
Purchase Amount: 3000.00
Discount Percentage: 5
Discount Amount: 150.00
Amount After Discount: 2850.00
GST: 513.00
*/

// #include <stdio.h>

// int main() {
//     float basic;
//     scanf("%f", &basic);

//     float hra = basic * 0.20;
//     float da = basic * 0.15;
//     float gross = basic + hra + da;
//     float pf = basic * 0.12;
//     float prof_tax = 200.00;
//     float total_deductions = pf + prof_tax;
//     float net_salary = gross - total_deductions;

//     printf("Basic Salary: %.2f\n", basic);
//     printf("HRA: %.2f\n", hra);
//     printf("DA: %.2f\n", da);
//     printf("Gross Salary: %.2f\n", gross);
//     printf("PF Deduction: %.2f\n", pf);
//     printf("Professional Tax: %.2f\n", prof_tax);
//     printf("Total Deductions: %.2f\n", total_deductions);
//     printf("Net Salary: %.2f\n", net_salary);

// }


// #include <stdio.h>

// int main() {
//     int total_seconds;
//     scanf("%d", &total_seconds);

//     int hours = total_seconds / 3600;
//     int remaining_seconds = total_seconds % 3600;
//     int minutes = remaining_seconds / 60;
//     int seconds = remaining_seconds % 60;

//     printf("Time: %d:%d:%d\n", hours, minutes, seconds);

// }

#include <stdio.h>

int main() {
    float purchase_amount;
    scanf("%f", &purchase_amount);

    int discount_pct = (purchase_amount >= 5000) ? 10 : 5;
    float discount_amount = purchase_amount * (discount_pct / 100.0);
    float discounted_amount = purchase_amount - discount_amount;
    float gst = discounted_amount * 0.18;
    float final_payable = discounted_amount + gst;

    printf("Purchase Amount: %.2f\n", purchase_amount);
    printf("Discount Percentage: %d\n", discount_pct);
    printf("Discount Amount: %.2f\n", discount_amount);
    printf("Amount After Discount: %.2f\n", discounted_amount);
    printf("GST: %.2f\n", gst);

}

