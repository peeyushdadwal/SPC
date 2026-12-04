/* Lab Practical
Check Positive, Negative or Zero Using Switch Case
Write a C program that reads an integer and checks whether it is
positive, negative, or zero using a switch-case statement.

1. Input Format
A single integer N.

2. Output Format
Print "Positive", "Negative" or "Zero".

3. Constraints
-2147483648 <= N <= 2147483647

4. Sample Input and Output
Sample Test Case 1

Input:
-5

Output:
Negative
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int sign = (n > 0) - (n < 0);

    switch (sign) {
        case 1:
            printf("Positive\n");
            break;
        case -1:
            printf("Negative\n");
            break;
        default:
            printf("Zero\n");
    }

    return 0;
}
