/* Lab Practical
Swap Two Numbers Using a Function
Write a C program that reads two integers and swaps their values
using a user-defined function that takes pointers to the two
variables.

1. Input Format
Two integers separated by space.

2. Output Format
Print "Before: <a> <b>" on first line.
Print "After: <a> <b>" on second line.

3. Constraints
-10000 <= a, b <= 10000

4. Sample Input and Output
Sample Test Case 1

Input:
5 9

Output:
Before: 5 9
After: 9 5
*/

#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("Before: %d %d\n", a, b);
    swap(&a, &b);
    printf("After: %d %d\n", a, b);

    return 0;
}
