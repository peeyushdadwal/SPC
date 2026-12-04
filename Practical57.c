/* Print a Pyramid Followed by an Inverted Pyramid
Write a C program that prints two stacked star patterns with a fixed size value n = 5: first a right-aligned pyramid that grows wider row by row (as in the pyramid pattern), and immediately below it, a mirrored pyramid that narrows row by row, so that together they form a diamond-like shape split across two blocks.

1. Input Format
No input is read; the pattern's size is fixed inside the program.

2. Output Format
Print the pyramid pattern followed directly by the inverted pyramid pattern, one row per line.

3. Constraints
None (the pattern size is fixed in the program).

4. Sample Input and Output
Sample Test Case 1

Input:
(none)

Output:
      *
     ***
    *****
   *******
  *********
 ***********
 ***********
  *********
   *******
    *****
     ***
      *
*/

#include <stdio.h>

int main () {

    int n = 5;
    //scanf("%d", &n);


    // // Rectangle
    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j <=n; j++) {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // // Right tirangle
    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j <=i; j++) {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // // Right inverse triangle
    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j <=n-i + 1; j++) {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // // Right triangle (1 3 5 7...)
    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j <=i*2; j+=2) {
    //         printf("%d ", j);
    //     }
    //     printf("\n");
    // }


    // // Inverse right triangle (1 3 5 7...)
    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j <=(n-i +1)*2; j+=2) {
    //         printf("%d ", j);
    //     }
    //     printf("\n");
    // }


    // Right triangle (0 1 0 1...)
    // 0
    // 10
    // 010
    // 1010
    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j <=i; j++) {
    //         if ((i+j) % 2 == 0) {
    //             printf("0");
    //         } else {
    //             printf("1");
    //         }
    //     }
    //     printf("\n");
    // }


    // Inverse Left sided triangle
    // *****
    //  ****
    //   ***
    //    **
    //     *

    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j<=i; j++) {
    //         printf(" ");
    //     }
    //     for (int k = n-i; k >= 0; k--) {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // for (int i = 1; i<=n; i++) {
    //     for (int j = 1; j<=n; j++) {
    //         if (i > j) {
    //             printf(" ");
    //         } else {
    //             printf("*");
    //         }
    //     }
    //     printf("\n");
    // }


    // Pyramid
    //      *
    //     ***
    //    *****
    //   *******
    //  *********
    // ***********

    for (int i = 0; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            printf(" ");
        }
        for (int k = n; k >= n-i; k--) {
            printf("*");
        }
        for (int l = n; l >= n-i + 1; l--) {
            printf("*");
        }
        printf("\n");
    }
  

    for (int i = 0; i <= n; i++) {
        for (int j = n; j >= n-i; j--) {
            printf(" ");
        }
        for (int k = i; k <= n; k++) {
            printf("*");
        }
        for (int l = i+1; l <= n; l++) {
            printf("*");
        }
        printf("\n");
    }


    return 0;
}