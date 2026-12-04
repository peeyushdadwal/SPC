/* Demonstrate C Operators
Write a C program that reads two integers A and B and demonstrates the
result of applying arithmetic, relational, assignment, and increment /
decrement operators to them, then demonstrates a logical-operator
expression on a fixed age and voter-ID flag.

1. Input Format
Two integers A and B, separated by whitespace. B must be non-zero
(it is used as a divisor).

2. Output Format
Prints the result of each arithmetic operator (+, -, *, /, %), each
relational operator (>, <, >=, <=, ==, !=), each compound-assignment
operator (+=, -=, *=, /=, %=, applied in sequence to A), the result of
post-increment and pre-increment on A, and finally the result of a
logical AND check on a sample age/voter-ID pair.

3. Constraints
B != 0

4. Sample Input and Output
Sample Test Case 1

Input:
10 3

Output:
Sum: 13
Difference: 7
Product: 30
Quotient: 3
Remainder: 1

a > b: 1
a < b: 0
a >= b: 1
a <= b: 0
a == b: 0
a != b: 1
a += b: 13
a -= b: 10
a *= b: 30
a /= b: 10
a %= b: 1
a++: 1
a--: 2
c: 1
d: 3
a: 3
*/

#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    // arithmetic operators
    printf("\nSum: %d\n", a + b);
    printf("Difference: %d\n", a - b);
    printf("Product: %d\n", a * b);
    printf("Quotient: %d\n", a / b);
    printf("Remainder: %d\n", a % b);

    // relational operators
    printf("\na > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    // assignment operators
    printf("a += b: %d\n", a += b);
    printf("a -= b: %d\n", a -= b);
    printf("a *= b: %d\n", a *= b);
    printf("a /= b: %d\n", a /= b);
    printf("a %%= b: %d\n", a %= b);

    // increment and decrement operators
    printf("a++: %d\n", a++);
    printf("a--: %d\n", a--);

    int c = a++; // post increment operator
    int d = ++a; // pre increment operator

    printf("c: %d\n", c);
    printf("d: %d\n", d);
    printf("a: %d\n", a);

    // logical operators
    int age = 17;
    char voterID = 'T';

    if (age >= 18 && voterID == 'T') {
        printf("\nThe result of logical AND: eligible\n");
    } else {
        printf("\nThe result of logical AND: not eligible\n");
    }

    return 0;
}
