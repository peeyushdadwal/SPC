/* Print All Prime Numbers up to N
Write a C program that accepts an integer N and prints every prime number from 1 to N (inclusive), each on its own line, using a separate function outside main to test primality.

1. Input Format
A single integer N.

2. Output Format
Print each prime number from 1 to N, one per line, in increasing order.

3. Constraints
1 <= N <= 100000

4. Sample Input and Output
Sample Test Case 1

Input:
20

Output:
1
2
3
5
7
11
13
17
19
*/

#include <stdio.h>

int prime (int n) {
    for (int i = 2; i <=(n-1); i++) {
        if (n%i == 0) {
            // printf("Not a prime number");
            return 0;
        }
    }
    //printf("Prime number");
    return 1;
}

int main() {
    int n;
    printf("Enter Number: "); 
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(prime(i) == 1) {
            printf("%d\n", i);
        }
    }
}
