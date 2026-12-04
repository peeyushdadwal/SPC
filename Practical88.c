/* Lab Practical
Sum of First N Natural Numbers Using While Loop
Write a C program that accepts a positive integer N and finds the
sum of the first N natural numbers using a while loop.

1. Input Format
A single positive integer N.

2. Output Format
Print a single integer, the sum.

3. Constraints
1 <= N <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
5

Output:
15
*/

#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("%d\n", sum);

    return 0;
}
