/* Arithmetic Operations Using Functions
Write a C program that accepts two integers x and y and, using separate functions defined outside main for addition, subtraction, multiplication, division and modulus, prints the result of each operation. Division should be computed and printed as a floating-point quotient, and should return 0 if y is 0.

1. Input Format
Two space-separated integers x and y.

2. Output Format
Print, in order, one line each for the sum, difference, product, quotient (to 2 decimal places) and remainder of x and y.

3. Constraints
-10000 <= x, y <= 10000

4. Sample Input and Output
Sample Test Case 1

Input:
7 2

Output:
The sum of 7 and 2 is 9
The difference of 7 and 2 is 5
The product of 7 and 2 is 14
The quotient of 7 and 2 is 3.50
The reminder of 7 and 2 is 1
*/

#include <stdio.h>

int add(int a, int b) {
    return a+b;
}

int sub(int a, int b) {
    return a-b;
}

int mul(int a, int b) {
    return a*b;
}

float div(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return (float)a/(float)b;
}

int modulus(int a, int b) {
    return a%b;
}


int main() {
    int x,y;
    scanf("%d %d", &x, &y);

    printf("The sum of %d and %d is %d\n", x, y, add(x,y));
    printf("The difference of %d and %d is %d\n", x, y, sub(x,y));
    printf("The product of %d and %d is %d\n", x, y, mul(x,y));
    printf("The quotient of %d and %d is %.2f\n", x, y, div(x,y));
    printf("The reminder of %d and %d is %d\n", x, y, modulus(x,y));

}
