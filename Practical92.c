/* Lab Practical
Check Vowel or Consonant Using Switch Case
Write a C program that reads a single alphabetic character and
checks whether it is a vowel or a consonant using a switch-case
statement.

1. Input Format
A single alphabetic character.

2. Output Format
Print "Vowel" or "Consonant".

3. Constraints
The input is a single alphabetic character, upper or lower case.

4. Sample Input and Output
Sample Test Case 1

Input:
e

Output:
Vowel
*/

#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32;
    }

    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    return 0;
}
