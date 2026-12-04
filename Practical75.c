/* Frequency of Each Element
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format
First line: an integer N.
Second line: N space-separated integers.

Output Format
One line per distinct element: the element and its frequency, separated by a space.

Constraints
1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4

Sample Input
7
4 2 4 5 2 4 9

Sample Output
4 3
2 2
5 1
9 1
 */

 #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, a,c=1;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i<n; i++) {
        scanf("%d", &a);
        arr[i] = a;
    }
    int visit[n];
    for (int i = 0; i < n; i++) {
        if (visit[i] == 1) {
            continue;
        }
        c = 0;
        for (int j = 0; j < n ; j++) {
            if ((arr[i] == arr[j])) {
                c++;
                visit[j] = 1;
            }
        }
        printf("%d %d\n", arr[i], c);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}