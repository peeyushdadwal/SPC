/* Lab Practical
Grade Remarks Using Switch Case
Write a C program that reads a grade character (A, B, C, D, F) and
prints a remark for it using a switch-case statement.
A -> Excellent
B -> Good
C -> Average
D -> Below Average
F -> Fail
Any other character -> Invalid grade

1. Input Format
A single character.

2. Output Format
Print the remark for that grade.

3. Constraints
Input is a single printable character.

4. Sample Input and Output
Sample Test Case 1

Input:
B

Output:
Good
*/

#include <stdio.h>

int main() {
    char grade;
    scanf(" %c", &grade);

    switch (grade) {
        case 'A':
            printf("Excellent\n");
            break;
        case 'B':
            printf("Good\n");
            break;
        case 'C':
            printf("Average\n");
            break;
        case 'D':
            printf("Below Average\n");
            break;
        case 'F':
            printf("Fail\n");
            break;
        default:
            printf("Invalid grade\n");
    }

    return 0;
}
