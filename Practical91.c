/* Lab Practical
Generate Fibonacci Series
Write a C program that accepts a positive integer N and prints
the first N terms of the Fibonacci series.

1. Input Format
A single positive integer N.

2. Output Format
Print N Fibonacci numbers separated by space.

3. Constraints
1 <= N <= 40

4. Sample Input and Output
Sample Test Case 1

Input:
7

Output:
0 1 1 2 3 5 8
*/

#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    return 0;
}
