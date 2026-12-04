/* Convert Total Seconds into Hours, Minutes and Seconds
Write a C program that accepts a total number of seconds N and converts it into an equivalent hours, minutes and seconds format.

1. Input Format
A single non-negative integer N, representing total seconds.

2. Output Format
Print three space-separated integers: hours, minutes and seconds (in that order).

3. Constraints
0 <= N <= 1000000

4. Sample Input and Output
Sample Test Case 1

Input:
7325

Output:
2 2 5
*/

#include <stdio.h>

int main() {
    int n, s, m, h; 
    scanf("%d", &n);

    h = n / 3600;
    m = (n % 3600) / 60;
    s = n % 60;

    printf("%d %d %d", h, m, s);

}