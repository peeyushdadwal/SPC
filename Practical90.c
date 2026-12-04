/* Lab Practical
Count Digits and Reverse a Number
Write a C program that accepts an integer and prints the count of
digits in it, and also prints the reverse of the number.

1. Input Format
A single integer N.

2. Output Format
Print "Digits: <count>" on first line.
Print "Reverse: <reverse>" on second line.

3. Constraints
0 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
1234

Output:
Digits: 4
Reverse: 4321
*/

#include <stdio.h>

int main() {
    int n, temp, count = 0, reverse = 0;
    scanf("%d", &n);
    temp = n;

    while (temp != 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
        count++;
    }

    if (n == 0) {
        count = 1;
    }

    printf("Digits: %d\n", count);
    printf("Reverse: %d\n", reverse);

    return 0;
}
