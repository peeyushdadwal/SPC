/* Lab Practical
Find Duplicates in an Array
Write a C program that reads N integers into an array and prints
all the elements that appear more than once. Each duplicate value
should be printed only once, in the order of first occurrence.

1. Input Format
First line: integer N.
Second line: N integers separated by space.

2. Output Format
Print the duplicate values separated by space. If there are none,
print "None".

3. Constraints
1 <= N <= 100

4. Sample Input and Output
Sample Test Case 1

Input:
7
1 2 3 2 4 1 5

Output:
1 2
*/

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int printed[100] = {0};
    int found = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > 1 && !printed[i]) {
            if (found) {
                printf(" ");
            }
            printf("%d", arr[i]);
            found = 1;
            for (int k = i; k < n; k++) {
                if (arr[k] == arr[i]) {
                    printed[k] = 1;
                }
            }
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}
