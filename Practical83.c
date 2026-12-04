/* Matrix Multiplication
Problem statement

Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".

Input format
Line 1: two integers R1 and C1.
Next R1 lines: C1 integers each (matrix A).
Next line: two integers R2 and C2.
Next R2 lines: C2 integers each (matrix B).

Output format
If C1 = R2, print the R1 × C2 product matrix, each row on a new line, elements separated by a single space.

Otherwise print: Multiplication not possible

Constraints
1 ≤ R1, C1, R2, C2 ≤ 10
-100 ≤ element ≤ 100

Sample input
2 2
1 2
3 4
2 2
5 6
7 8

Sample output
19 22
43 50

Explanation
Row 1 × Column 1: 1×5 + 2×7 = 19. Row 1 × Column 2: 1×6 + 2×8 = 22. Row 2 × Column 1: 3×5 + 4×7 = 43. Row 2 × Column 2: 3×6 + 4×8 = 50. */

#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d", &n, &m);
    int arr[n][m];
    for (int i = 0; i<n; i++) {
        for (int j = 0; j<m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    int a,b;
    scanf("%d %d", &a, &b);
    int arr2[a][b];
    for (int i = 0; i<a; i++) {
        for (int j = 0; j<b; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    if ( m == a) {
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<b; j++) {
                int sum =0;
                for (int k = 0; k<m; k++) {
                    sum += arr[i][k] * arr2[k][j];
                    //printf("%d * %d = %d\n",arr[i][j], arr2[j][i], sum);
                } 
                if (j == b - 1) {
                    printf("%d", sum);
                } else {
                    printf("%d ", sum);
                }
            }
            printf("\n");
        }
    } else {
        printf("Multiplication not possible");
    }
    return 0;
}