/* Add one to each digit of a number
Write a program to add one to each digit of a number.

Input
First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.

Output
For each input case, add one to each digit of n, and print the new number.

Sample Input
3
1239
9999
19

Sample Output
2350
11110
30 */

#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long n;
        scanf("%lld", &n);
        long long result = 0;
        long long placeValue = 1;
        if (n == 0) {
            printf("1\n");
            continue;
        }
        while (n > 0) {
            int digit = n % 10;
            int newDigit = digit + 1;
            result = result + newDigit * placeValue;
            placeValue = placeValue * 10;
            n = n / 10;
        }
        printf("%lld\n", result);
    }
    return 0;
}