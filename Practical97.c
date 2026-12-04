/* Lab Practical
Sum of Even Numbers up to N
Write a C program that accepts a positive integer N and finds the
sum of all even numbers from 1 to N.

1. Input Format
A single positive integer N.

2. Output Format
Print a single integer, the sum of even numbers.

3. Constraints
1 <= N <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
10

Output:
30
*/

#include <stdio.h>

int main() {
    int n, sum = 0;
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("%d\n", sum);

    return 0;
}
