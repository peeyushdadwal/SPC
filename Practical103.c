/* Lab Practical
Add Two Matrices Using 2D Arrays
Write a C program that reads two R x C matrices and prints their
sum matrix.

1. Input Format
First line: two integers R and C.
Next R lines: C integers each, for the first matrix.
Next R lines: C integers each, for the second matrix.

2. Output Format
Print the resulting sum matrix, R rows, each with C integers
separated by space.

3. Constraints
1 <= R, C <= 20

4. Sample Input and Output
Sample Test Case 1

Input:
2 2
1 2
3 4
5 6
7 8

Output:
6 8
10 12
*/

#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);

    int a[20][20], b[20][20];

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", a[i][j] + b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
