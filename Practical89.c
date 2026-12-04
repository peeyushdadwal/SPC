/* Lab Practical
Check Armstrong Number
Write a C program that accepts a positive integer and checks
whether it is an Armstrong number or not using a for loop.
A number is Armstrong if the sum of cubes of its digits equals
the number itself.

1. Input Format
A single positive integer N.

2. Output Format
Print "Armstrong" if N is an Armstrong number, otherwise print
"Not Armstrong".

3. Constraints
1 <= N <= 999

4. Sample Input and Output
Sample Test Case 1

Input:
153

Output:
Armstrong
*/

#include <stdio.h>

int main() {
    int n, original, remainder, sum = 0;
    scanf("%d", &n);
    original = n;

    for (; n != 0; n /= 10) {
        remainder = n % 10;
        sum += remainder * remainder * remainder;
    }

    if (sum == original) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }

    return 0;
}
