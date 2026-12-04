/* Find the First and Last Digit of a Number
Write a C program that accepts an integer N and finds its last digit and its first (leading) digit, printing the last digit before computing the first one.

1. Input Format
A single integer N.

2. Output Format
Print two lines in this order:
Last digit: <value>
First digit: <value>

3. Constraints
1 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
12345

Output:
Last digit: 5
First digit: 1
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n); //12345

    int ld = n % 10; 
    int rev = 0;
    int fs;

    printf("Last digit: %d\n", ld);

    // Reverse logic
    while (n != 0) {
        ld = n % 10;
        rev = rev * 10 + ld;
        n /= 10;
    }

    fs = rev % 10;
    
    printf("First digit: %d\n", fs);

    return 0;
}