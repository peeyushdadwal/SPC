/* Find the Largest Digit in a Number
Write a C program that accepts a positive integer N and prints the largest digit that appears in it.

1. Input Format
A single positive integer N.

2. Output Format
Print a single integer: the largest digit occurring in N.

3. Constraints
1 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
4829

Output:
9
*/

// print number of digits
#include <stdio.h>

int main() {
    int n, max = 0; 
    scanf("%d", &n);

    while (n > 0) {
        if (n%10 > max) {
            max = n%10;
        }
        n /= 10;
    }

    printf("%d", max);

}