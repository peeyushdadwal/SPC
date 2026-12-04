/* Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format
First line: an integer N.
Second line: N space-separated integers.

Output Format
A single line with the N elements of the reversed array, separated by single spaces.

Constraints
1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4

Sample Input
5
1 2 3 4 5

Sample Output
5 4 3 2 1 */

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a;
    scanf("%d", &n);
    int arr[n];
    for (int i = 1; i<=n; i++) {
        scanf("%d", &a);
        arr[i] = a;
    }
    int arr2[n];
    for (int i = 1; i<=n; i++) {
        arr2[i] = arr[n-i+1];
    }
    for (int i = 1; i<=n; i++) {
        printf("%d ", arr2[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}