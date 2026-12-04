/* Lab Practical
Store Marks in an Array and Find Statistics
Write a C program that reads N marks into an array and computes
the total, average, highest and lowest mark.

1. Input Format
First line: integer N.
Second line: N integers separated by space.

2. Output Format
Print "Total: <total>" on first line.
Print "Average: <avg>" on second line (2 decimal places).
Print "Highest: <max>" on third line.
Print "Lowest: <min>" on fourth line.

3. Constraints
1 <= N <= 100
0 <= marks <= 100

4. Sample Input and Output
Sample Test Case 1

Input:
5
45 67 89 23 90

Output:
Total: 314
Average: 62.80
Highest: 90
Lowest: 23
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int marks[100];
    int total = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    int max = marks[0], min = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > max) {
            max = marks[i];
        }
        if (marks[i] < min) {
            min = marks[i];
        }
    }

    printf("Total: %d\n", total);
    printf("Average: %.2f\n", (float)total / n);
    printf("Highest: %d\n", max);
    printf("Lowest: %d\n", min);

    return 0;
}
