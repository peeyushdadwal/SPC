/*
Reverse a 4 digit number
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, a, b, c, d;
    scanf("%d", &n);
    a = n%10;
    b = (n/10)%10;
    c = (n/100)%10;
    d = n/1000;
    if (a ==0 && b!=0){
        printf("%d%d%d", b, c, d);
    } else if (a == 0 && b == 0 && c != 0) {
        printf("%d%d", c, d);
    } else if (a == 0 && b == 0 && c == 0) {
        printf("%d", d);
    } else {
        printf("%d%d%d%d", a, b, c, d);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}