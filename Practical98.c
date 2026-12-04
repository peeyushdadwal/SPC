/* Lab Practical
Find First Number Divisible by Both 3 and 5 Using Goto
Write a C program that accepts a positive integer N and finds the
first number between 1 and N (inclusive) that is divisible by both
3 and 5, using a goto statement for the loop. If no such number
exists, print -1.

1. Input Format
A single positive integer N.

2. Output Format
Print the first number divisible by both 3 and 5, or -1.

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
    int n, i = 1, result = -1;
    scanf("%d", &n);

loop:
    if (i > n) {
        goto done;
    }
    if (i % 3 == 0 && i % 5 == 0) {
        result = i;
        goto done;
    }
    i++;
    goto loop;

done:
    printf("%d\n", result);

    return 0;
}
