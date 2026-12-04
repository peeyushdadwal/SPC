/* Triangle Validity Check and Classification Using a while Loop
Write a C program that repeatedly accepts three side lengths a, b and c of a triangle. Using a while loop, keep re-prompting and reading new side lengths as long as the current sides do not form a valid triangle (the sum of any two sides must be greater than the third). Once a valid triangle is entered, classify it as Equilateral (all sides equal), Isosceles (exactly two sides equal) or Scalene (all sides different).

1. Input Format
Three integers, each entered on its own prompt (side1, side2, side3). If the sides are invalid, the program prompts for all three sides again, and this repeats until a valid triangle is entered.

2. Output Format
For every invalid set of sides entered, print "Invalid" before prompting again. Once a valid triangle is entered, print one of: "Equilateral Triangle", "Isoseceles Triangle", or "Scalene Triangle".

3. Constraints
1 <= a, b, c <= 10000

4. Sample Input and Output
Sample Test Case 1

Input:
3
4
5

Output:
Scalene Triangle

Sample Test Case 2

Input:
6
6
6

Output:
Equilateral Triangle
*/

#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter side1: ");
    scanf("%d", &a);
    printf("Enter side2: ");
    scanf("%d", &b);
    printf("Enter side3: ");
    scanf("%d", &c);

    while (a + b <= c || b + c <= a || a + c <= b) {
        printf("Invalid\n\n");
        printf("Enter side1: ");
        scanf("%d", &a);
        printf("Enter side2: ");
        scanf("%d", &b);
        printf("Enter side3: ");
        scanf("%d", &c);
    }
    if (a == b && b == c) {
        printf("Equilateral Triangle");
    } else if (a == b || b == c || a == c){
        printf("Isoseceles Triangle");
    } else {
        printf("Scalene Triangle");
    }
}