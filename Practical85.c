/* Lab Practical
Evaluate Physics Equations
Write a C program that reads values of u, a, t, s, b and c and
evaluates the following equations:
(i) V = u + a*t
(ii) S = u*t + 0.5*a*t*t
(iii) T = 2*a + sqrt(b) + 9*c
(iv) H = sqrt(b*b + c*c)

1. Input Format
Five space separated real numbers: u a t b c

2. Output Format
Print V, S, T and H each on its own line, 2 decimal places.

3. Constraints
Values are reasonable floating point numbers.

4. Sample Input and Output
Sample Test Case 1

Input:
2 3 4 5 6

Output:
V: 14.00
S: 32.00
T: 62.24
H: 7.81
*/

#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c;
    scanf("%lf %lf %lf %lf %lf", &u, &a, &t, &b, &c);

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + c * c);

    printf("V: %.2f\n", V);
    printf("S: %.2f\n", S);
    printf("T: %.2f\n", T);
    printf("H: %.2f\n", H);

    return 0;
}
