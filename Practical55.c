/* Check Whether a Number is a Palindrome
Write a C program that accepts an integer N and determines whether it is a palindrome, i.e. it reads the same forwards and backwards.

1. Input Format
A single integer N.

2. Output Format
Print "Palindrome" if N is a palindrome, otherwise print "Not a Palindrome".

3. Constraints
0 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
12321

Output:
Palindrome

Sample Test Case 2

Input:
123

Output:
Not a Palindrome
*/

#include <stdio.h>

int main() {
    int n,rev = 0;
    printf("Enter number: ");
    scanf("%d", &n);
    int org = n;
    
    while (org != 0) {
        int digit = org%10;
        rev = rev * 10 + digit;
        org /= 10;
    }

    if (n == rev) {
        printf("Palindrome");
    } else {
        printf("Not a Palindrome");
    }
}