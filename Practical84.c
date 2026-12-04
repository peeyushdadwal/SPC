/* Lab Practical
Find the Maximum of Three Numbers Using Ternary Operator
Write a C program that reads three integers and prints the largest
of the three using the ternary operator. Also demonstrate type
casting by printing the average of the three numbers as a float.

1. Input Format
Three integers separated by space.

2. Output Format
Print "Max: <max>" on first line.
Print "Average: <avg>" on second line (2 decimal places).

3. Constraints
-10000 <= a, b, c <= 10000

4. Sample Input and Output
Sample Test Case 1

Input:
3 7 5

Output:
Max: 7
Average: 5.00
*/

#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    float avg = (float)(a + b + c) / 3;

    printf("Max: %d\n", max);
    printf("Average: %.2f\n", avg);

    return 0;
}
