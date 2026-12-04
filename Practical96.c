/* Lab Practical
Print a Multiplication Table Pattern
Write a C program that accepts a positive integer N and prints an
N x N grid where the value at row i, column j is i*j.

1. Input Format
A single positive integer N.

2. Output Format
Print the grid, one row per line, values separated by a single
space.

3. Constraints
1 <= N <= 20

4. Sample Input and Output
Sample Test Case 1

Input:
3

Output:
1 2 3
2 4 6
3 6 9
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (j > 1) {
                printf(" ");
            }
            printf("%d", i * j);
        }
        printf("\n");
    }

    return 0;
}
