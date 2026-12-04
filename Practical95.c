/* Lab Practical
Print an Inverted Star Pyramid with Leading Spaces
Write a C program that accepts a positive integer N and prints a
centered inverted star pyramid of N rows, where row i (starting
from the top) has (N - i) leading spaces and (2*i - 1) stars.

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
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
