/* Lab Practical
Demonstrate Storage Classes
Write a C program that demonstrates the difference between a
static local variable and a normal local variable by calling a
function multiple times and showing how the static variable
retains its value across calls while the normal variable resets.

1. Input Format
A single positive integer N, the number of times to call the
function.

2. Output Format
For each call print "Normal: <value> Static: <value>" on its own
line.

3. Constraints
1 <= N <= 20

4. Sample Input and Output
Sample Test Case 1

Input:
3

Output:
Normal: 1 Static: 1
Normal: 1 Static: 2
Normal: 1 Static: 3
*/

#include <stdio.h>

void counter() {
    int normal = 0;
    static int stat = 0;
    normal++;
    stat++;
    printf("Normal: %d Static: %d\n", normal, stat);
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        counter();
    }

    return 0;
}
