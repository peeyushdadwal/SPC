/* Print N Terms of the Fibonacci Series
Write a C program that accepts a count N and prints the first N terms
of the Fibonacci series (starting 0, 1, 1, 2, 3, ...), one per line.
The program must handle the edge cases N = 0 (print nothing) and
N = 1 (print only the single term 0) correctly.

1. Input Format
A single integer N.

2. Output Format
The first N terms of the Fibonacci series, one per line. If N <= 0,
print nothing.

3. Constraints
0 <= N <= 1000

4. Sample Input and Output
Sample Test Case 1

Input:
5

Output:
0
1
1
2
3

Sample Test Case 2

Input:
1

Output:
0

Sample Test Case 3

Input:
0

Output:

*/

#include <stdio.h>

int main() {
    int a = 0, b = 1, n;
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    printf("%d\n", a);

    if (n == 1) {
        return 0;
    }

    printf("%d\n", b);

    for (int i = 1; i <= n - 2; i++) {
        int c = a + b;
        printf("%d\n", c);
        a = b;
        b = c;
    }

    return 0;
}
