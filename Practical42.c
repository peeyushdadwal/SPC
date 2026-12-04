/* Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format
First line: an integer N.
Second line: N space-separated integers.

Output Format
A single integer: the second largest distinct element, or -1.

Constraints
2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4

Sample Input
6
12 35 1 10 34 1

Sample Output
34
Explanation: The largest element is 35 and the next largest distinct element is 34. */

#include <stdio.h>

int main() {
    int n, x, max1, max2, found = 0;
    scanf("%d", &n);
    scanf("%d", &max1);

    for (int i = 1; i < n; i++) {
        scanf("%d", &x);
        if (x > max1) {
            max2 = max1;
            max1 = x;
            found = 1;
        } else if (x < max1 && (!found || x > max2)) {
            max2 = x;
            found = 1;
        }
    }

    if (found) {
        printf("%d\n", max2);
    } else {
        printf("-1\n");
    }

    return 0;
}