/* Leap Year Checker
Write a C program that reads a year and determines whether it is a
leap year, applying the full Gregorian calendar rule: a year is a leap
year if it is divisible by 4, unless it is also divisible by 100 -- in
which case it must also be divisible by 400 to still count as a leap
year.

1. Input Format
A single integer year.

2. Output Format
Print "LEAP" if the year is a leap year, otherwise print "NO LEAP".

3. Constraints
1 <= year <= 9999

4. Sample Input and Output
Sample Test Case 1

Input:
2000

Output:
LEAP

Sample Test Case 2

Input:
1900

Output:
NO LEAP

Sample Test Case 3

Input:
2024

Output:
LEAP
*/

#include <stdio.h>

int main() {
    int year;
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        printf("LEAP");
    } else {
        printf("NO LEAP");
    }

    return 0;
}
