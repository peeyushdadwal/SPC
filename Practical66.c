/* Convert a Letter to Uppercase
Write a C program that reads a single alphabetic character and prints
its uppercase form. If the character is already uppercase (or is not
a lowercase letter at all), it should be printed unchanged.

1. Input Format
A single character.

2. Output Format
The uppercase version of the character.

3. Constraints
The input is a single printable character.

4. Sample Input and Output
Sample Test Case 1

Input:
a

Output:
A

Sample Test Case 2

Input:
A

Output:
A
*/

#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        ch = ch - 32;
    }

    printf("%c\n", ch);

    return 0;
}
