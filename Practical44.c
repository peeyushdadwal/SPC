/* Print N Terms of an Arithmetic Progression
Write a C program that accepts the first term A, the common difference D (which may be positive or negative) and the number of terms N, then prints the first N terms of the resulting arithmetic progression.

1. Input Format
Three integers, each on its own line: the first term A, the common difference D, and the number of terms N.

2. Output Format
Print the N terms of the arithmetic progression, one per line, starting with A.

3. Constraints
-1000 <= A, D <= 1000
1 <= N <= 100

4. Sample Input and Output
Sample Test Case 1

Input:
20
-3
5

Output:
20
17
14
11
8
*/

#include <stdio.h>

int main() {
    int n, a, d;
    printf("Enter starting number: "); 
    scanf("%d", &a);
    printf("Enter difference: "); 
    scanf("%d", &d);
    printf("Enter n: "); 
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("%d\n", a);
        a += d;
    }

}

