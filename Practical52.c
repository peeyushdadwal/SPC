/* Sum of Even Numbers up to N
Write a C program that accepts an integer N and computes the sum of all even numbers from 0 to N (inclusive).

1. Input Format
A single integer N.

2. Output Format
Print "Sum is <value>" where <value> is the sum of all even numbers from 0 to N.

3. Constraints
0 <= N <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
10

Output:
Sum is 30
*/

#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter Number: ");
    scanf("%d", &n);

    for (int i = 0; i <= n; i ++) {
        if (i % 2 == 0 ) {
            sum += i;
        } 
    }
    printf("Sum is %d", sum);
}