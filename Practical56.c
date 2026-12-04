/* Print a Right-Aligned Pyramid Pattern
Write a C program that prints a right-aligned pyramid of stars with a fixed height of 6 rows (for an internal size value p = 5), where each row has the correct number of leading spaces followed by an odd number of stars (1, 3, 5, 7, ...), so that the pyramid appears centered.

1. Input Format
No input is read; the pyramid's size is fixed inside the program.

2. Output Format
Print the pyramid pattern, one row per line.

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
*/

#include <stdio.h>

int main () {
    int p = 5;

    for (int i = 0; i <= p; i++) {
        for (int j = i; j <= p; j++) {
            printf(" ");
        }
        for (int j = p; j >= p-i; j--) {
            printf("*");
        }
        for (int j = p; j >= p-i + 1; j--) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

// #include <stdio.h>

// int main () {
//     int p = 5;

//     for (int i = 0; i <= p; i++) {
//         for (int j = 0; j <= i - 1 ; j++) {
//             printf(" ");
//         }
//         for (int j = p; j >= i; j--) {
//             printf("*");
//         }
//         for (int j = p; j >= i + 1; j--) {
//             printf("*");
//         }
//         printf("\n");
//     }

// }

// #include <stdio.h>

// int main () {
//     int p = 5;
//     for (int i = 0; i <= p; i++) {
//         for (int j = 0; j <= i; j++) {
//             if ( (i + j) % 2 == 0) {
//                 printf("1");
//             } else {
//                 printf("0");
//             }
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>

// int main () {
//     int p = 5;
//     for (int i = p - 1; i >= 0; i--) {
//         for (int j = 0; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>

// int main () {
//     int p = 7;
//     for (int i = p; i >= 0; i--) {
//         for (int j = 0; j <= i; j++) {
//             printf(" ");
//         }
//         for (int k = p - i ; k >= i; k--) {        
//             printf("a");
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>

// void main(){
//     int n;
//     printf("Enter the number of lines: ");
//     scanf("%d",&n);

//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=n; j++){
//             if (j==1 || j==n || i==1 || i==n || (i+j)%2==0){
//                 printf("*");
//             }
//             else{
//                 printf(" ");
//             }  
//         } 
//         printf("\n");
//     }
// }

