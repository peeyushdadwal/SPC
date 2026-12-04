/* Lab Practical
Display Prime Numbers Between Intervals Using Function
Write a C program that accepts two integers low and high and
prints all prime numbers between them (inclusive) using a
user-defined function to check primality.

1. Input Format
Two integers separated by space: low high.

2. Output Format
Print the prime numbers separated by space.

3. Constraints
1 <= low <= high <= 10000

4. Sample Input and Output
Sample Test Case 1

Input:
10 30

Output:
11 13 17 19 23 29
*/

#include <stdio.h>

int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int low, high;
    scanf("%d %d", &low, &high);

    int first = 1;
    for (int i = low; i <= high; i++) {
        if (isPrime(i)) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
