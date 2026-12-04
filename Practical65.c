/* Student Attendance Eligibility Checker
Write a C program that repeatedly asks for a student's attendance
percentage and a medical-certificate flag until both inputs are valid,
then decides whether the student is eligible to sit the exam.

A student is eligible if:
- their attendance is strictly greater than 75, OR
- their attendance is strictly greater than 60 AND they hold a medical
  certificate (medical flag = 1).

1. Input Format
Pairs of integers, repeated until a valid pair is entered:
- Attendance percentage (must be between 0 and 100 inclusive).
- Medical certificate flag (must be 0 or 1).
The program keeps re-prompting for both values as long as either one
is invalid.

2. Output Format
Print "Eligible" if the student meets the eligibility rule above,
otherwise print "Not Eligible".

3. Constraints
Valid attendance: 0 <= attendance <= 100
Valid medical flag: medical is 0 or 1

4. Sample Input and Output
Sample Test Case 1

Input:
101
2
65
1

Output:
Eligible

(The first pair, 101 and 2, is invalid -- attendance is out of range and
the medical flag is neither 0 nor 1 -- so the program asks again. The
second pair, 65 and 1, is valid: attendance > 60 with a medical
certificate, so the student is eligible.)
*/

#include <stdio.h>

int main() {
    int a, m;

    do {
        printf("Enter attendance percentage (0-100): ");
        scanf("%d", &a);
        printf("Enter medical certificate flag (0 or 1): ");
        scanf("%d", &m);
    } while ((a < 0 || a > 100) || (m != 0 && m != 1));

    if (a > 75 || (a > 60 && m == 1)) {
        printf("Eligible\n");
    } else {
        printf("Not Eligible\n");
    }

    return 0;
}
