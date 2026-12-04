/* Lab Practical
Find Transpose of a Matrix
Write a C program that reads an R x C matrix and prints its
transpose.

1. Input Format
First line: two integers R and C.
Next R lines: C integers each.

2. Output Format
Print the transpose matrix, C rows of R integers each, separated
by space.

3. Constraints
1 <= R, C <= 20

4. Sample Input and Output
Sample Test Case 1

Input:
2 3
1 2 3
4 5 6

Output:
1 4
2 5
3 6
*/

#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);

    int a[20][20];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            if (i > 0) {
                printf(" ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
