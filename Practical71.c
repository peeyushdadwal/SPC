/* Vending Machine Simulator
Write a C program that simulates a simple vending machine stocking
three products -- Water (product 1), Jaggery (product 2) and Soda
(product 3) -- over a sequence of N commands.

Commands:
1 <amount>            - Insert money (valid denominations: 10, 20, 50,
                        100, 200). Invalid amounts are rejected.
2 <product> <qty>     - Purchase qty units of a product. Must have
                        enough stock and enough balance for the full
                        cost (price * qty), otherwise the purchase
                        fails with the appropriate message.
3 <product> <qty>     - Restock qty units of a product, as long as the
                        resulting stock does not reach the 20-unit
                        limit.
4                     - Refund the current balance.
5                     - Print the current balance and stock levels.
anything else         - Report an invalid command.

Starting stock: Water = 10, Jaggery = 8, Soda = 5.
Prices: Water = 20, Jaggery = 35, Soda = 50.

After all N commands, print the final balance, total sales revenue,
total units sold, number of successful purchases, number of failed
purchases, and the final stock levels.

1. Input Format
An integer N, followed by N commands in the formats described above.

2. Output Format
One line of feedback per command, followed by the six summary lines
described above.

3. Constraints
1 <= N <= 1000

4. Sample Input and Output
Sample Test Case 1

Input:
3
1 50
2 3 1
3 3 2

Output:
MONEY ADDED
PURCHASE SUCCESS
RESTOCK SUCCESS
FINAL BALANCE 0
TOTAL SALES 50
UNIT SOLD 1
SUCCESSFUL PURCHASES 1
FAILED PURCHASES 0
FINAL STOCK 10 8 6
*/

#include <stdio.h>

int main() {
    int n, com, amt, pc, qty, bal = 0;
    int st_w = 10, st_j = 8, st_s = 5;
    int pr_w = 20, pr_j = 35, pr_s = 50;
    int rev = 0, units = 0, s = 0, f = 0;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &com);

        if (com == 1) {
            scanf("%d", &amt);
        } else if (com == 2 || com == 3) {
            scanf("%d %d", &pc, &qty);
        }

        switch (com) {
            case 1:
                if (amt == 10 || amt == 20 || amt == 50 || amt == 100 || amt == 200) {
                    bal += amt;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                if (qty >= 0) {
                    if (pc == 1) {
                        if (qty <= st_w) {
                            if (bal >= (pr_w * qty)) {
                                bal -= pr_w * qty;
                                st_w -= qty;
                                rev += pr_w * qty;
                                units += qty;
                                s++;
                                printf("PURCHASE SUCCESS\n");
                            } else {
                                printf("INSUFFICIENT BALANCE\n");
                                f++;
                            }
                        } else {
                            printf("INSUFFICIENT STOCK\n");
                            f++;
                        }
                    } else if (pc == 2) {
                        if (qty <= st_j) {
                            if (bal >= (pr_j * qty)) {
                                bal -= pr_j * qty;
                                st_j -= qty;
                                rev += pr_j * qty;
                                units += qty;
                                s++;
                                printf("PURCHASE SUCCESS\n");
                            } else {
                                printf("INSUFFICIENT BALANCE\n");
                                f++;
                            }
                        } else {
                            printf("INSUFFICIENT STOCK\n");
                            f++;
                        }
                    } else if (pc == 3) {
                        if (qty <= st_s) {
                            if (bal >= (pr_s * qty)) {
                                bal -= pr_s * qty;
                                st_s -= qty;
                                rev += pr_s * qty;
                                units += qty;
                                s++;
                                printf("PURCHASE SUCCESS\n");
                            } else {
                                printf("INSUFFICIENT BALANCE\n");
                                f++;
                            }
                        } else {
                            printf("INSUFFICIENT STOCK\n");
                            f++;
                        }
                    } else {
                        printf("INVALID PRODUCT\n");
                        f++;
                    }
                } else {
                    printf("INVALID QUANTITY\n");
                    f++;
                }
                break;

            case 3:
                if (qty >= 0) {
                    if (pc == 1) {
                        if ((qty + st_w) < 20) {
                            st_w += qty;
                            printf("RESTOCK SUCCESS\n");
                        } else {
                            printf("STOCK LIMIT EXCEEDED\n");
                        }
                    } else if (pc == 2) {
                        if ((qty + st_j) < 20) {
                            st_j += qty;
                            printf("RESTOCK SUCCESS\n");
                        } else {
                            printf("STOCK LIMIT EXCEEDED\n");
                        }
                    } else if (pc == 3) {
                        if ((qty + st_s) < 20) {
                            st_s += qty;
                            printf("RESTOCK SUCCESS\n");
                        } else {
                            printf("STOCK LIMIT EXCEEDED\n");
                        }
                    } else {
                        printf("INVALID PRODUCT\n");
                    }
                } else {
                    printf("INVALID QUANTITY\n");
                }
                break;

            case 4:
                if (bal > 0) {
                    printf("REFUND %d\n", bal);
                    bal = 0;
                } else {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", bal);
                printf("STOCK %d %d %d\n", st_w, st_j, st_s);
                break;

            default:
                printf("INVALID COMMAND\n");
                break;
        }
    }

    printf("FINAL BALANCE %d\n", bal);
    printf("TOTAL SALES %d\n", rev);
    printf("UNIT SOLD %d\n", units);
    printf("SUCCESSFUL PURCHASES %d\n", s);
    printf("FAILED PURCHASES %d\n", f);
    printf("FINAL STOCK %d %d %d\n", st_w, st_j, st_s);

    return 0;
}
