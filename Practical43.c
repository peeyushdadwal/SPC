/* Sum, Product, Reverse and Difference of the Digits of a 3-Digit Number
Write a C program that accepts a 3-digit number N and finds:

1. The sum of its digits.
2. The product of its digits.
3. The number formed by reversing its digits.
4. The difference between the original number and its reverse (N - reverse).

1. Input Format
A single 3-digit integer N.

2. Output Format
Print, in order:
Sum of digits: <value>
Product of digits: <value>
Reverse of digits: <value>
Difference of digits: <value>

3. Constraints
100 <= N <= 999

4. Sample Input and Output
Sample Test Case 1

Input:
123

Output:
Sum of digits: 6
Product of digits: 6
Reverse of digits: 321
Difference of digits: -198
*/

#include <stdio.h>

int main() {

    // Program to find sum prod reverse and diff of digits

    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    int first = n/100;
    int second = (n/10)%10;
    int third = n % 10;

    int sum = first + second + third;
    int prod = first * second * third;
    int reverse = third*100 + second*10 + first;
    int diff = n - reverse;

    printf("\nSum of digits: %d\n", sum);
    printf("Product of digits: %d\n", prod);
    printf("Reverse of digits: %d\n", reverse);
    printf("Difference of digits: %d\n\n", diff);

}