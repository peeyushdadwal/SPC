/* Count the Number of Digits in an Integer
Write a C program that accepts a non-negative integer N and prints how many digits it has.

1. Input Format
A single non-negative integer N.

2. Output Format
Print a single integer: the number of digits in N.

3. Constraints
0 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
45678

Output:
5
*/

// print number of digits
#include <stdio.h>

int main() {
    int n, digit = 0; 
    scanf("%d", &n);
    while (n > 9) {
        n /= 10;
        digit ++;
    }
    printf("%d", digit + 1 );

}