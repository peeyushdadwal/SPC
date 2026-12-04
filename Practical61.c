/* Reverse the Digits of a Number
Write a C program that accepts an integer N and prints the number formed by reversing its digits.

1. Input Format
A single integer N.

2. Output Format
Print a single integer: N with its digits reversed.

3. Constraints
0 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
12345

Output:
54321
*/

#include <stdio.h>

int main() {
    int n,rev = 0;
    scanf("%d", &n);
    
    while (n != 0) {
        int digit = n%10;
        rev = rev * 10 + digit;
        n /= 10;
    }
    printf("%d", rev);
}