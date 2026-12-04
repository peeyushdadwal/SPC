/* Print the Digits of a Number in Reverse Order
Write a C program that accepts a positive integer N and prints its digits one after another, starting from the last digit and ending at the first digit, with no spaces between them.

1. Input Format
A single positive integer N.

2. Output Format
Print the digits of N in reverse order, with no spaces or separators, followed by a newline.

3. Constraints
1 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
12345

Output:
54321
*/

#include <stdio.h>

int main() {
    int n; 
    scanf("%d", &n);

    while (n > 0) {
        printf("%d", n%10);
        n /= 10;
    }

}