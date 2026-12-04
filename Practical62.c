/* Smart Parking Fee Calculator
Write a C program that accepts the number of vehicles n, a vehicle type, the number of hours parked and a membership flag, then computes the parking fee for a single vehicle based on the following rules:

Vehicle type 1, 2 or 3 has a base hourly rate of 20, 50 and 80 respectively, multiplied by the number of hours.
If the vehicle belongs to a member (membership flag 1), apply a 10%% discount on the base fee for 1 to 3 hours, or a 20%% discount for more than 3 hours.
If the fee (after the membership discount) exceeds 500, subtract an additional flat discount of 50.
If the hours parked exceed 12, add a surcharge of 100.
The final fee can never be less than 30 (apply a minimum fee of 30 if needed).

Validate the inputs in order: n must be positive, the vehicle type must be 1, 2 or 3, the hours must be positive, and the membership flag must be 1 (member) or 2 (non-member). On the first invalid input encountered, print the corresponding error code instead of computing the fee.

1. Input Format
Four space-separated integers: n (number of vehicles), vehicle type, hours parked, and membership flag (1 for member, 2 for non-member).

2. Output Format
If all inputs are valid, print, in order, on separate lines: the base fee, the membership discount amount, the additional flat discount (if applied), the surcharge (if applied), the final fee, and finally 1 if the vehicle is type 3 and parked for more than 8 hours, or 0 otherwise.
If n <= 0, print -1. If the vehicle type is invalid, print -2. If the hours are not positive, print -3. If the membership flag is invalid, print -4.

3. Constraints
-100 <= n <= 100
1 <= hours <= 1000

4. Sample Input and Output
Sample Test Case 1

Input:
1 2 4 1

Output:
200
40
0
0
160
0
*/

#include <stdio.h>

int main() {
    int n, type, hrs, member = 0, fee;
    int base = 0, dis_member = 0, dis_add = 0, sur = 0;

    scanf("%d %d %d %d", &n, &type, &hrs, &member);

    if (n > 0) {
        if (type == 1 ||type == 2 ||type == 3) {
            if (hrs > 0) {
                if (member == 1|| member == 2) {
                    switch (type) {
                        case 1:
                            base = 20 * hrs;
                            break;
                        case 2:
                            base = 50 * hrs;
                            break;
                        case 3:
                            base = 80 * hrs;
                            break;
                    }

                    fee = base;

                    if (member == 1) {
                        if (hrs >= 1 && hrs <= 3) {
                            dis_member = 0.1 * fee;
                            fee -= dis_member;
                        } else if ( hrs > 3) {
                            dis_member = 0.2 * fee;
                            fee -= dis_member;
                        }
                    }

                    if (fee > 500) {
                        fee -= 50;
                        dis_add += 50;
                    }

                    if (hrs > 12) {
                        fee += 100;
                        sur += 100;
                    }

                    if (fee < 30) {
                        fee = 30;
                    }

                    printf("%d\n", base);
                    printf("%d\n", dis_member);
                    printf("%d\n", dis_add);
                    printf("%d\n", sur);
                    printf("%d\n", fee);

                    if (type == 3 && hrs > 8) {
                        printf("1");
                    } else {
                        printf("0");
                    }
                } else {
                    printf("-4");
                }
            } else {
                printf("-3");
            }
        } else {
            printf("-2");
        }
    } else {
        printf("-1");
    }
}