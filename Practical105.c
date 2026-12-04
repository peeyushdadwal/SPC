/* Lab Practical
Multiply Two Matrices Using Multi-Dimensional Arrays
Write a C program that reads a matrix A of size R1 x C1 and a
matrix B of size R2 x C2 and prints their product, if valid
(C1 must equal R2).

1. Input Format
First line: R1 C1
Next R1 lines: C1 integers each, matrix A.
Next line: R2 C2
Next R2 lines: C2 integers each, matrix B.

2. Output Format
If C1 != R2 print "Multiplication not possible".
Otherwise print the product matrix, R1 rows of C2 integers each,
separated by space.

3. Constraints
1 <= R1, C1, R2, C2 <= 10

4. Sample Input and Output
Sample Test Case 1

Input:
2 2
1 2
3 4
2 2
5 6
7 8

Output:
19 22
43 50
*/

#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    scanf("%d %d", &r1, &c1);

    int a[10][10];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    scanf("%d %d", &r2, &c2);
    int b[10][10];
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }

    int result[10][10];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
