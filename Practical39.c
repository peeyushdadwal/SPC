/* Generate Prime numbers
Write a program to generate and print all the primes in the first n positive integers. 

Input
Each test case will contains a single integer n where n >=2.

Output
For each input case, generate and print all the primes in the first n positive integers.

Sample Input
10

Sample Output
2
3
5
7 */

#include <stdio.h>

int main() {
    int n, i, j, is_prime;
    scanf("%d", &n);

    for (i = 2; i <= n; i++) {
        is_prime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime == 1) {
            printf("%d\n", i);
        }
    }

    return 0;
}