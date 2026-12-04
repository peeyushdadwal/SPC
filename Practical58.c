/* Check Whether a Number is Prime
Write a C program that accepts an integer N (greater than 1) and determines whether it is a prime number, using a separate function outside main to perform the check.

1. Input Format
A single integer N.

2. Output Format
Print "PRIMEEE" if N is prime, otherwise print "NOT".

3. Constraints
2 <= N <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
7

Output:
PRIMEEE

Sample Test Case 2

Input:
8

Output:
NOT
*/

#include <stdio.h>

int prime (int n) {
    for (int i = 2; i <=(n-1); i++) {
        if (n%i == 0) {
            printf("NOT");
            return 0;
        }
    }
    printf("PRIMEEE");
}

int main() {
    int n;
    printf("Enter Number: "); 
    scanf("%d", &n);
    prime(n);
}
