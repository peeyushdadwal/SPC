/* Find the Middle Temperature
Write a C program that reads three temperature readings and prints the
middle (median) value. The program must give the correct answer even
when two (or all three) of the readings are equal.

1. Input Format
Three integers on one line: temp1, temp2, temp3.

2. Output Format
Print: Middle temperature = <value>

3. Constraints
-1000 <= temp1, temp2, temp3 <= 1000

4. Sample Input and Output
Sample Test Case 1

Input:
10 10 20

Output:
Middle temperature = 10

Sample Test Case 2

Input:
30 10 20

Output:
Middle temperature = 20
*/

#include <stdio.h>

int main() {
    int t1, t2, t3;
    scanf("%d %d %d", &t1, &t2, &t3);

    int mx = t1, mn = t1;

    if (t2 > mx) mx = t2;
    if (t3 > mx) mx = t3;

    if (t2 < mn) mn = t2;
    if (t3 < mn) mn = t3;

    /* Sum minus the max minus the min leaves the median, and this
       still works correctly when values repeat. */
    int middle_temp = (t1 + t2 + t3) - mx - mn;

    printf("Middle temperature = %d\n", middle_temp);

    return 0;
}
