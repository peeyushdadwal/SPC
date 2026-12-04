/* Factorial of a Number Using a Loop
Write a C program that accepts a non-negative integer N and computes its factorial using a for loop.

1. Input Format
A single non-negative integer N.

2. Output Format
Print "The factorial of <N> number is <factorial>".

3. Constraints
0 <= N <= 12

4. Sample Input and Output
Sample Test Case 1

Input:
6

Output:
The factorial of 6 number is 720
*/

#include <stdio.h>
int prod = 1;
int fact(int n) {
    if (n == 1 || n == 0) {
        return 1;
    }
    return n*fact(n-1);
}

int fact1(int n) {
    for (int i = 1; i <=n; i++) {
        prod *= i;
    }
    return prod;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("The factorial of %d number is %d", n, fact1(n));
}