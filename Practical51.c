/* Print Numbers Divisible by Both 3 and 5
Write a C program that accepts an integer N and prints every number from 1 to N (inclusive) that is divisible by both 3 and 5, each on its own line.

1. Input Format
A single integer N.

2. Output Format
Print each qualifying number from 1 to N on its own line, in increasing order. If none exist, print nothing.

3. Constraints
1 <= N <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
20

Output:
15
*/

#include <stdio.h>

int main() {
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i ++) {
        if (i % 3 == 0 && i % 5 == 0) {
            printf("%d\n", i);
        } 
    }
}