/* Lab Practical
Print a Star Pyramid Pattern
Write a C program that accepts a positive integer N and prints a
star pyramid pattern with N rows, left aligned, where row i
contains i stars.

1. Input Format
A single positive integer N.

2. Output Format
Print the pattern, one row per line.

3. Constraints
1 <= N <= 20

4. Sample Input and Output
Sample Test Case 1

Input:
4

Output:
*
**
***
****
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
