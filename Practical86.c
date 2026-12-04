/* Lab Practical
Grade Calculator Using If-Else Ladder
Write a C program that reads marks of a student (0-100) and prints
the grade based on the following rule, using an if-else ladder.
>=90 : A
>=75 : B
>=60 : C
>=40 : D
<40  : F

1. Input Format
A single integer representing marks.

2. Output Format
Print a single character, the grade.

3. Constraints
0 <= marks <= 100

4. Sample Input and Output
Sample Test Case 1

Input:
82

Output:
B
*/

#include <stdio.h>

int main() {
    int marks;
    scanf("%d", &marks);

    if (marks >= 90) {
        printf("A\n");
    } else if (marks >= 75) {
        printf("B\n");
    } else if (marks >= 60) {
        printf("C\n");
    } else if (marks >= 40) {
        printf("D\n");
    } else {
        printf("F\n");
    }

    return 0;
}
